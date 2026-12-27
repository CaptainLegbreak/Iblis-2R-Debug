

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BE270;
struct Object_1437BE270_4;
struct Object_1437B3DA0;
struct Object_1437B3DA0_1;
struct Object_1437B3DA0_2;
struct Object_1437B3DA0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x5];
    unsigned char n0A;                  // 0x0A
};
struct Object_1437B3DA0_1
{
    void* p00;                          // 0x00
};
struct Object_1437B3DA0_2
{
    unsigned char n00;                  // 0x00
};

int sub_00000001404CC470(int);   // 0x00000001404CC470
bool sub_00000001405E4840(int);   // 0x00000001405E4840
double sub_00000001437BE270(Object_1437BE270*, Object_1437BE270_4*);   // 0x00000001437BE270
double sub_00000001437BEFC0(void*);   // 0x00000001437BEFC0

// 0x00000001437B3DA0
double sub_00000001437B3DA0(Object_1437B3DA0* s, Object_1437B3DA0_1* end, Object_1437B3DA0_2* rangeError)
{
    double result;
    void* initial = s;
    unsigned char negate = 0;
    alignas(2) unsigned short nLocal4 = s->n00;
    s = (Object_1437B3DA0*)(&s->n02);
    unsigned short c = nLocal4;
    while (sub_00000001405E4840(c))
    {
        alignas(2) unsigned short nLocal6 = s->n00;
        s = (Object_1437B3DA0*)(&s->n02);
        c = nLocal6;
    }
    if (c == 45)
    {
        negate = 1;
    }
    if (c == 45 || c == 43)
    {
        alignas(2) unsigned short nLocal7 = s->n00;
        s = (Object_1437B3DA0*)(&s->n02);
        c = nLocal7;
    }
    if (c == 105 || c == 73)
    {
        if (sub_00000001404CC470(((unsigned short*)s)[0]) == 110 && sub_00000001404CC470(((unsigned short*)s)[1]) == 102)
        {
            s = (Object_1437B3DA0*)(&s->n04);
            if (sub_00000001404CC470(((unsigned short*)s)[0]) == 105 && sub_00000001404CC470(((unsigned short*)s)[1]) == 110 && sub_00000001404CC470(((unsigned short*)s)[2]) == 105 && sub_00000001404CC470(((unsigned short*)s)[3]) == 116 && sub_00000001404CC470(((unsigned short*)s)[4]) == 121)
            {
                s = (Object_1437B3DA0*)(&s->n0A);
            }
            if (end)
            {
                end->p00 = (char*)s - 2;
            }
            if (rangeError)
            {
                rangeError->n00 = 0;
            }
            double fLocal1 = sub_00000001437BEFC0((void*)0x7FF0000000000000ULL);
            return negate ? -fLocal1 : fLocal1;
        }
    }
    else
    {
        if (c == 110 || c == 78)
        {
            if (sub_00000001404CC470(((unsigned short*)s)[0]) == 97 && sub_00000001404CC470(((unsigned short*)s)[1]) == 110)
            {
                s = (Object_1437B3DA0*)(&s->n04);
                alignas(2) unsigned short nLocal8 = s->n00;
                s = (Object_1437B3DA0*)(&s->n02);
                c = nLocal8;
                if (c == 40)
                {
                    do
                    {
                        alignas(2) unsigned short nLocal9 = s->n00;
                        s = (Object_1437B3DA0*)(&s->n02);
                        c = nLocal9;
                    } while (c != 41);
                }
                return sub_00000001437BEFC0((void*)0x7FF8000000000000ULL);
            }
        }
        else
        {
            if (c == 48 && (((unsigned short*)s)[0] == 120 || ((unsigned short*)s)[0] == 88))
            {
                goto L_parse;
            }
        }
    }
L_parse:;
    result = sub_00000001437BE270((Object_1437BE270*)initial, (Object_1437BE270_4*)end);
    if (rangeError)
    {
        double fLocal11 = sub_00000001437BEFC0((void*)0x7FF0000000000000ULL);
        rangeError->n00 = result == fLocal11 || result == -fLocal11 ? 1 : 0;
    }
    return result;
}
