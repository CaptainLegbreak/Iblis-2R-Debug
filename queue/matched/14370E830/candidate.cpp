struct Vec_14370E830
{
    float x, y;
    Vec_14370E830(float a, float b);   // 0x0000000140539270
};
int abs(int);   // 0x0000000143AAECE0
struct Stick_14370E830 { unsigned char a, b; };
struct Object_14370E830 { Vec_14370E830 get(Stick_14370E830 tArg3, unsigned char nArg4); };
// 0x000000014370E830
Vec_14370E830 Object_14370E830::get(Stick_14370E830 tArg3, unsigned char nArg4)
{
    int nLocal1 = tArg3.a - 128;
    int nLocal2 = tArg3.b - 128;
    if (abs(nLocal1) < nArg4)
    {
        nLocal1 = 0;
    }
    if (abs(nLocal2) < nArg4)
    {
        nLocal2 = 0;
    }
    return Vec_14370E830{ (float)nLocal1 / 128.0f, (float)nLocal2 / 128.0f };
}
