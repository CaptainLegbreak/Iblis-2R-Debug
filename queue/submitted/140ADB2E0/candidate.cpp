// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140ADB2E0;
struct Object_140ADB2E0_1;
struct Object_140ADB2E0
{
    Object_140ADB2E0() = default; Object_140ADB2E0(int);
    unsigned long long n00;             // 0x00
    int _unk0x08;
    unsigned short _unk0x0C;
    unsigned char _unk0x0E;
    unsigned char a0F[1];
};
struct Object_140ADB2E0_1
{
    char n00;                           // 0x00
    char n01;                           // 0x01
    char n02;                           // 0x02
};

void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_0000000140ADB690(void*, void*);   // 0x0000000140ADB690
extern "C" unsigned long long strlen(const char*);

// 0x0000000140ADB2E0
void* sub_0000000140ADB2E0(void* pArg1, int nArg2, void* pArg3)
{
    char aLocal4[400] = "";
    nArg2 += 48;
    void* pLocal1 = pArg1;
    Object_140ADB2E0 tLocal2;
    tLocal2.n00 = strlen((const char*)pArg1);
    unsigned long long nLocal3 = 0;
    for (; nLocal3 < tLocal2.n00; ++nLocal3)
    {
        if (((Object_140ADB2E0_1*)((char*)pLocal1 + nLocal3))->n00 == 37 && ((Object_140ADB2E0_1*)((char*)pLocal1 + nLocal3))->n01 == nArg2)
        {
            sub_0000000140ADB690(aLocal4, pArg3);
            if ((char)tLocal2.a0F[strlen((const char*)aLocal4)] == 32 && ((Object_140ADB2E0_1*)((char*)pLocal1 + nLocal3))->n02 == 32)
            {
                sub_0000000140ADB690(aLocal4, (char*)pLocal1 + 3 + nLocal3);
            }
            else
            {
                sub_0000000140ADB690(aLocal4, (char*)pLocal1 + 2 + nLocal3);
            }
            return sub_000000014040D2A0(pArg1, aLocal4);
        }
        aLocal4[nLocal3] = (unsigned char)((Object_140ADB2E0_1*)((char*)pLocal1 + nLocal3))->n00;
    }
}
