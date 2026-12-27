// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BDF40;
struct Object_1437BDF40_4;
struct Object_1437B2AB0;
struct Object_1437B2AB0_1;
struct Object_1437B2AB0_2;
struct Object_1437B2AB0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x5];
    unsigned char n0A;                  // 0x0A
};
struct Object_1437B2AB0_1
{
    void* p00;                          // 0x00
};
struct Object_1437B2AB0_2
{
    unsigned char n00;                  // 0x00
};

int sub_00000001404CC470(int);   // 0x00000001404CC470
bool sub_00000001405E4840(int);   // 0x00000001405E4840
float sub_00000001437BDF40(Object_1437BDF40*, Object_1437BDF40_4*);   // 0x00000001437BDF40
float sub_00000001437BEFA0(int);   // 0x00000001437BEFA0

// 0x00000001437B2AB0
float sub_00000001437B2AB0(Object_1437B2AB0* s, Object_1437B2AB0_1* end, Object_1437B2AB0_2* rangeError)
{
    void* initial = s;
    unsigned char negate = 0;
    alignas(2) unsigned short nLocal4 = s->n00;
    s = (Object_1437B2AB0*)(&s->n02);
    unsigned short c = nLocal4;
    while (sub_00000001405E4840(c))
    {
        alignas(2) unsigned short nLocal6 = s->n00;
        s = (Object_1437B2AB0*)(&s->n02);
        c = nLocal6;
    }
    if (c == 45)
    {
        negate = 1;
    }
    if (c == 45 || c == 43)
    {
        alignas(2) unsigned short nLocal7 = s->n00;
        s = (Object_1437B2AB0*)(&s->n02);
        c = nLocal7;
    }
    if (c == 105 || c == 73)
    {
        if (sub_00000001404CC470(((unsigned short*)s)[0]) == 110 && sub_00000001404CC470(((unsigned short*)s)[1]) == 102)
        {
            s = (Object_1437B2AB0*)(&s->n04);
            if (sub_00000001404CC470(((unsigned short*)s)[0]) == 105 && sub_00000001404CC470(((unsigned short*)s)[1]) == 110 && sub_00000001404CC470(((unsigned short*)s)[2]) == 105 && sub_00000001404CC470(((unsigned short*)s)[3]) == 116 && sub_00000001404CC470(((unsigned short*)s)[4]) == 121)
            {
                s = (Object_1437B2AB0*)(&s->n0A);
            }
            if (end)
            {
                end->p00 = (char*)s - 2;
            }
            if (rangeError)
            {
                rangeError->n00 = 0;
            }
            float fLocal1 = sub_00000001437BEFA0(0x7F800000);
            return negate ? -fLocal1 : fLocal1;
        }
    }
    else
    {
        if (c == 110 || c == 78)
        {
            if (sub_00000001404CC470(((unsigned short*)s)[0]) == 97 && sub_00000001404CC470(((unsigned short*)s)[1]) == 110)
            {
                s = (Object_1437B2AB0*)(&s->n04);
                alignas(2) unsigned short nLocal8 = s->n00;
                s = (Object_1437B2AB0*)(&s->n02);
                c = nLocal8;
                if (c == 40)
                {
                    do
                    {
                        alignas(2) unsigned short nLocal9 = s->n00;
                        s = (Object_1437B2AB0*)(&s->n02);
                        c = nLocal9;
                    } while (c != 41);
                }
                return sub_00000001437BEFA0(0x7FC00000);
            }
        }
        else
        {
            if (c == 48 && (((unsigned short*)s)[0] == 120 || ((unsigned short*)s)[0] == 88))
            {
            }
        }
    }
    float result = sub_00000001437BDF40((Object_1437BDF40*)initial, (Object_1437BDF40_4*)end);
    if (rangeError)
    {
        float fLocal11 = sub_00000001437BEFA0(0x7F800000);
        rangeError->n00 = result == fLocal11 || result == -fLocal11 ? 1 : 0;
    }
    return result;
}
