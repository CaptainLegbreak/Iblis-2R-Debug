// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14033E540;
struct Object_1452F6F60;
struct Object_1452F6F60_1;
struct Object_1452F6F60
{
    Object_1452F6F60_1* p00;            // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
};
struct Object_1452F6F60_1
{
    float f00;                          // 0x00
};

struct Temp_140335510
{
    Temp_140335510(void*, void*, void*);   // 0x00000001403840C0
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
struct Class_14033E540
{
    void* sub_000000014033E540(void*, void*);   // 0x000000014033E540
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
int sub_00000001452F7660(void*, void*, void*, ...);   // 0x00000001452F7660

// 0x00000001452F6F60
void* sub_00000001452F6F60(void* pArg1, Object_1452F6F60* pArg2, void* pArg3)
{
    unsigned char aLocal2[32];
    int nLocal1 = sub_00000001452F7660(aLocal2, (void*)31, pArg3, pArg2->n18, (double)pArg2->p00->f00);
    if (nLocal1 < 0)
    {
        aLocal2[28] = 46;
        aLocal2[29] = 46;
        aLocal2[30] = 46;
        aLocal2[31] = 0;
        nLocal1 = 0;
    }
    unsigned char nLocal3;
    if (pArg2->n08 & 16 && ((Class_14033E540*)((void*)&(const Temp_140335510&)Temp_140335510(aLocal2, (void*)(long long)nLocal1, Allocator_143E5C680(&nLocal3))))->sub_000000014033E540((void*)".", 0) != (void*)-1)
    {
        while (nLocal1 > 1 && (char)aLocal2[nLocal1 - 1] == 48 && (char)aLocal2[nLocal1 - 2] != 46)
        {
            --nLocal1;
            aLocal2[nLocal1] = 0;
        }
    }
    long long nLocal4 = (long long)((char*)pArg2->p10 - (long long)nLocal1);
    if (pArg2->n08 & 2)
    {
        sub_0000000145039AC0(pArg1, aLocal2);
        void* pLocal5;
        while ((pLocal5 = (void*)nLocal4, --nLocal4, (long long)pLocal5 > 0))
        {
            sub_0000000144B0BEA0(pArg1, pArg2->n1C);
        }
    }
    else
    {
        long long nLocal6;
        while ((nLocal6 = nLocal4, --nLocal4, nLocal6 > 0))
        {
            sub_0000000144B0BEA0(pArg1, pArg2->n1C);
        }
        sub_0000000145039AC0(pArg1, aLocal2);
    }
    return pArg1;
}
