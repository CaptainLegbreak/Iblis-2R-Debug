// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437B38C0;
struct Object_1437B38C0_1;
struct Object_1437B38C0_2;
struct Object_1437B38C0
{
    unsigned char n00;                  // 0x00
};
struct Object_1437B38C0_1
{
    unsigned long long n00;             // 0x00
};
struct Object_1437B38C0_2
{
    unsigned char n00;                  // 0x00
};

int sub_00000001404CC470(int);   // 0x00000001404CC470
bool sub_00000001405E4840(int);   // 0x00000001405E4840
double sub_00000001437B0760(void*, void*);   // 0x00000001437B0760
double sub_00000001437BEFC0(void*);   // 0x00000001437BEFC0

// 0x00000001437B38C0
double sub_00000001437B38C0(unsigned long long s, Object_1437B38C0_1* end, Object_1437B38C0_2* rangeError)
{
    void* initial = (void*)s;
    unsigned char negate = 0;
    unsigned char nLocal3 = ((Object_1437B38C0*)s)->n00;
    ++s;
    char c = (char)nLocal3;
    while (sub_00000001405E4840(c))
    {
        unsigned char nLocal5 = ((Object_1437B38C0*)s)->n00;
        ++s;
        c = (char)nLocal5;
    }
    if (c == 45)
    {
        negate = 1;
    }
    if (c == 45 || c == 43)
    {
        unsigned char nLocal6 = ((Object_1437B38C0*)s)->n00;
        ++s;
        c = (char)nLocal6;
    }
    if (c == 105 || c == 73)
    {
        if (sub_00000001404CC470((char)((unsigned char*)((void*)s))[0]) == 110 && sub_00000001404CC470((char)((unsigned char*)((void*)s))[1]) == 102)
        {
            s += 2;
            if (sub_00000001404CC470((char)((unsigned char*)((void*)s))[0]) == 105 && sub_00000001404CC470((char)((unsigned char*)((void*)s))[1]) == 110 && sub_00000001404CC470((char)((unsigned char*)((void*)s))[2]) == 105 && sub_00000001404CC470((char)((unsigned char*)((void*)s))[3]) == 116 && sub_00000001404CC470((char)((unsigned char*)((void*)s))[4]) == 121)
            {
                s += 5;
            }
            if (end)
            {
                end->n00 = s - 1;
            }
            if (rangeError)
            {
                rangeError->n00 = 0;
            }
            double fLocal7 = sub_00000001437BEFC0((void*)0x7FF0000000000000ULL);
            return negate ? -fLocal7 : fLocal7;
        }
    }
    else
    {
        if (c == 110 || c == 78)
        {
            if (sub_00000001404CC470((char)((unsigned char*)((void*)s))[0]) == 97 && sub_00000001404CC470((char)((unsigned char*)((void*)s))[1]) == 110)
            {
                s += 2;
                unsigned char nLocal8 = ((Object_1437B38C0*)s)->n00;
                ++s;
                c = (char)nLocal8;
                if (c == 40)
                {
                    do
                    {
                        unsigned char nLocal9 = ((Object_1437B38C0*)s)->n00;
                        ++s;
                        c = (char)nLocal9;
                    } while (c != 41);
                }
                return sub_00000001437BEFC0((void*)0x7FF8000000000000ULL);
            }
        }
        else
        {
            if (c == 48 && (char)((unsigned char*)((void*)s))[0] != 120)
            {
                if ((char)((unsigned char*)((void*)s))[0]) {}
            }
        }
    }
    double result = sub_00000001437B0760(initial, end);
    if (rangeError)
    {
        double fLocal11 = sub_00000001437BEFC0((void*)0x7FF0000000000000ULL);
        rangeError->n00 = result == fLocal11 || result == -fLocal11 ? 1 : 0;
    }
    return result;
}
