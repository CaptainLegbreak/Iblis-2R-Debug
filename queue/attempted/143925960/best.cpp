// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143925FB0;
struct Object_143925960;
struct Object_143925960_1;
struct Object_143925960_2;
struct Color_143926010
{
    Color_143926010();   // 0x0000000143926010
    Color_143926010(unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000143925FB0
    unsigned char r, g, b, a;
};
struct Object_143925960
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    Color_143926010* p08;                          // 0x08
};
struct Object_143925960_1
{
    int _unk0x00[1];
};
struct Object_143925960_2
{
    int n00;                            // 0x00
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the operator itself, for new T[n]
void* sub_0000000143925E30(int, void*);   // 0x0000000143925E30
int sub_0000000143925EF0(int, int);   // 0x0000000143925EF0


// 0x0000000143925960
void* sub_0000000143925960(Object_143925960* pArg1, int nArg2, int nArg3, Color_143926010* pArg4)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->p08 = new Color_143926010[(unsigned long long)sub_0000000143925E30(sub_0000000143925EF0(pArg1->n00, pArg1->n04), (void*)4)];
    if (pArg4)
    {
        for (unsigned int i = 0; i < (unsigned int)(pArg1->n00 * pArg1->n04); ++i)
        {
            pArg1->p08[i] = pArg4[i];
        }
    }
    else
    {
        for (unsigned int i = 0; i < (unsigned int)(pArg1->n00 * pArg1->n04); ++i)
        {
            Color_143926010 tColor(0, 0, 0, 255);
            pArg1->p08[i] = tColor;
        }
    }
    return pArg1;
}
