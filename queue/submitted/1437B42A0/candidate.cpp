

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BE410;
struct Object_1437BE410_4;
struct Object_1437B42A0;
struct Object_1437B42A0_1;
struct Object_1437B42A0_2;
struct Object_1437B42A0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
    unsigned char n14;                  // 0x14
};
struct Object_1437B42A0_1
{
    void* p00;                          // 0x00
};
struct Object_1437B42A0_2
{
    unsigned char n00;                  // 0x00
};

int sub_00000001404CC470(int);   // 0x00000001404CC470
bool sub_00000001405E4840(int);   // 0x00000001405E4840
double sub_00000001437BE410(Object_1437BE410*, Object_1437BE410_4*);   // 0x00000001437BE410
double sub_00000001437BEFC0(void*);   // 0x00000001437BEFC0

// 0x00000001437B42A0
double sub_00000001437B42A0(Object_1437B42A0* s, Object_1437B42A0_1* end, Object_1437B42A0_2* rangeError)
{
    double result;
    void* initial = s;
    unsigned char negate = 0;
    int nLocal4 = s->n00;
    s = (Object_1437B42A0*)(&s->n04);
    int c = nLocal4;
    while (sub_00000001405E4840(c))
    {
        int nLocal6 = s->n00;
        s = (Object_1437B42A0*)(&s->n04);
        c = nLocal6;
    }
    if (c == 45)
    {
        negate = 1;
    }
    if (c == 45 || c == 43)
    {
        int nLocal7 = s->n00;
        s = (Object_1437B42A0*)(&s->n04);
        c = nLocal7;
    }
    if (c == 105 || c == 73)
    {
        if (sub_00000001404CC470(((int*)s)[0]) == 110 && sub_00000001404CC470(((int*)s)[1]) == 102)
        {
            s = (Object_1437B42A0*)(&s->n08);
            if (sub_00000001404CC470(((int*)s)[0]) == 105 && sub_00000001404CC470(((int*)s)[1]) == 110 && sub_00000001404CC470(((int*)s)[2]) == 105 && sub_00000001404CC470(((int*)s)[3]) == 116 && sub_00000001404CC470(((int*)s)[4]) == 121)
            {
                s = (Object_1437B42A0*)(&s->n14);
            }
            if (end)
            {
                end->p00 = (char*)s - 4;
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
            if (sub_00000001404CC470(((int*)s)[0]) == 97 && sub_00000001404CC470(((int*)s)[1]) == 110)
            {
                s = (Object_1437B42A0*)(&s->n08);
                int nLocal8 = s->n00;
                s = (Object_1437B42A0*)(&s->n04);
                c = nLocal8;
                if (c == 40)
                {
                    do
                    {
                        int nLocal9 = s->n00;
                        s = (Object_1437B42A0*)(&s->n04);
                        c = nLocal9;
                    } while (c != 41);
                }
                return sub_00000001437BEFC0((void*)0x7FF8000000000000ULL);
            }
        }
        else
        {
            if (c == 48 && (((int*)s)[0] == 120 || ((int*)s)[0] == 88))
            {
                goto L_parse;
            }
        }
    }
L_parse:;
    result = sub_00000001437BE410((Object_1437BE410*)initial, (Object_1437BE410_4*)end);
    if (rangeError)
    {
        double fLocal11 = sub_00000001437BEFC0((void*)0x7FF0000000000000ULL);
        rangeError->n00 = result == fLocal11 || result == -fLocal11 ? 1 : 0;
    }
    return result;
}
