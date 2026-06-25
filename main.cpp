#include <iostream>

// press = 17.776
// lvl = 4.0117035


using namespace std;

double func_x(double minVal, double maxVal, double current){
    return minVal + (maxVal - minVal) * (current - 4) / 16;
}

double func_s(double vVal, double hVal){
    return (vVal / hVal);
}

double func_mid_s(double vVal, double vVal2, double hVal, double hVal2){
    return ((vVal - vVal2) / (hVal - hVal2));
}

double func_air_p(double pVal, double pVal2, double hVal, double hVal2){
    return pVal - pVal2 - 1.3 * (hVal - hVal2);
}

double func_mass(double sVal, double sVal2, double pVal, double pVal2){
    return (sVal * pVal / 9.815 - sVal2 * pVal2 / 9.815);
}

int main()
{  
    const double T_min = 0;
    const double T_max = 100;

    const double P_min = 0;
    const double P_max = 100000;

    const double Y_min = 0;
    const double Y_max = 15000;

    double t_value, p_value, l_value, t_physval, p_physval, l_physval;

    cout << "Enter temp(mA):    " << endl;
    cin >> t_value;
    double tempr = func_x(T_min, T_max, t_value);

    cout << "Enter pressure(mA):" << endl;
    cin >> p_value;
    double press = func_x(P_min, P_max, p_value);

    cout << "Enter level(mA):   " << endl;
    cin >> l_value;
    double level = func_x(Y_min, Y_max, l_value);

    cout << "\nEnter temp:    " << endl;
    cin >> t_physval;

    cout << "Enter pressure:" << endl;
    cin >> p_physval;

    cout << "Enter level:   " << endl;
    cin >> l_physval;

    float v_value = 10581.4;
    float v_physval = 1297.1;

    float s_value = func_s(v_value, level);
    float s_physval = func_s(v_physval, l_physval);

    double mid_s = func_mid_s(v_value, v_physval, level, l_physval);

    double air = func_air_p(press, p_physval, level, l_physval);

    double mass = func_mass(s_value, s_physval, press, p_physval);

    cout << "\nTemp(mA) :  " << tempr << endl;
    cout << "Pres(mA) :  " << press << endl;
    cout << "Levl(mA) :  " << level << endl;
    cout << "Temp phys:  " << t_physval << endl;
    cout << "Pres phys:  " << p_physval << endl;
    cout << "Levl phys:  " << l_physval << '\n' << endl;
    cout << "Volm_After:       " << s_value << endl;
    cout << "Volm_Before:      " << s_physval << endl;
    cout << "s mid value:       " << mid_s << endl;
    cout << "Pressure air:    " << air << endl;
    cout << "Mass:       " << mass << endl;
}
