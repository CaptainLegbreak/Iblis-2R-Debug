// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Element_14404A110;
struct Object_144046CD0;
struct Object_14403DA00;
struct Object_14403DA00_1;
struct Object_14403DA00_2;
struct Object_14403DA00_3;
struct Object_14403DA00_4;
struct Object_14403DA00_5;
struct Object_14403DA00_6;
struct Object_14403DA00
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x78];
    int n98;                            // 0x98
    unsigned char n9C;                  // 0x9C
    char _unk0x9D[0x2B];
    void* pC8;                          // 0xC8
};
struct Object_14403DA00_1
{
    long long _unk0x00[324];
};
struct Object_14403DA00_2
{
    void* p00;                          // 0x00
};
struct Object_14403DA00_3
{
    void* _unk0x00[5];
};
struct Object_14403DA00_4
{
    long long _unk0x00[2];
};
struct Object_14403DA00_5
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    unsigned char n34;                  // 0x34
};
struct Object_14403DA00_6
{
    void* _unk0x00[6];
};
struct Interface_14403DA00
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
    virtual void vf6(void*);
};

struct Vector_14404A110
{
    Element_14404A110& operator[](unsigned long long);   // 0x000000014404A110
    void* _unk0x00[1];
};
extern char g_00000001489EFBD8[];   // 0x00000001489EFBD8
extern void* g_0000000149C9A320;   // 0x0000000149C9A320
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000141560360(void*);   // 0x0000000141560360
void sub_0000000141560C50(void*);   // 0x0000000141560C50
void sub_0000000144040840(int, Buffer*, int);   // 0x0000000144040840
int sub_0000000144046890(void*, void*);   // 0x0000000144046890
void* sub_0000000144046CD0(Object_144046CD0*, void*, void*);   // 0x0000000144046CD0
void* sub_00000001440478B0(void*, void*);   // 0x00000001440478B0
void* sub_000000014404D3E0(void*);   // 0x000000014404D3E0
void* sub_000000014404DF60(void*);   // 0x000000014404DF60
void* sub_000000014404FE40(void*);   // 0x000000014404FE40
int sub_000000014406D380(void*, int);   // 0x000000014406D380
int sub_000000014406D870(void*, int);   // 0x000000014406D870

// 0x000000014403DA00
bool sub_000000014403DA00(Object_14403DA00* pArg1, int nArg2)
{
    if (!((Interface_14403DA00*)pArg1)->vf5())
    {
        if (pArg1->pC8)
        {
            ((void (*)(void*, int, int, void*))pArg1->pC8)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 0x427, 2, g_0000000149C9A320);
        }
        return false;
    }
    unsigned char nLocal1 = 0;
    Object_14403DA00_1 tLocal2;
    sub_0000000141560360(&tLocal2);
    ((Interface_14403DA00*)pArg1)->vf6(&tLocal2);
    void* pLocal3 = pArg1->p18;
    int nLocal4 = sub_000000014406D380(pLocal3, nArg2);
    if (nLocal4 && nLocal4 == 60)
    {
        void* pLocal6;
        void* pLocal5 = ((Object_14403DA00_2*)sub_00000001440478B0(&pLocal6, pArg1))->p00;
        void* pLocal7 = pLocal5;
        void* pLocal8 = sub_000000014404DF60(&tLocal2);
        void* pLocal9 = sub_000000014404D3E0(&tLocal2);
        void* pLocal10 = sub_0000000144046CD0((Object_144046CD0*)pLocal9, pLocal8, pLocal7);
        if (pLocal10 != sub_000000014404DF60(&tLocal2))
        {
            nArg2 = sub_0000000144046890(sub_000000014404D3E0(&tLocal2), pLocal10);
            void* pLocal11 = pArg1->p18;
            nLocal4 = sub_000000014406D380(pLocal11, nArg2);
        }
    }
    if (nLocal4)
    {
        Object_14403DA00_3 tLocal13;
        void* pLocal12 = &tLocal13;
        unsigned char nLocal14;
        sub_0000000144040840(2, (Buffer*)String_143E5C680(pLocal12, (void const*)"Could not set the output device; is it invalid or was it unplugged?", (unsigned long long)Allocator_143E5C680(&nLocal14)), nLocal4);
        unsigned char nLocal15 = 0;
        sub_0000000141560C50(&tLocal2);
        return *(bool*)&nLocal15;
    }
    pArg1->n98 = nArg2;
    nLocal1 = 1;
    int nLocal16 = 10;
    if ((void*)(long long)nArg2 < sub_000000014404FE40(&tLocal2))
    {
        *(Object_14403DA00_4*)(&pArg1->n9C) = *(Object_14403DA00_4*)(&((Object_14403DA00_5*)&((Vector_14404A110*)(&tLocal2))->operator[]((long long)nArg2))->n34);
        nLocal16 = ((int*)g_00000001489EFBD8)[((Object_14403DA00_5*)&((Vector_14404A110*)(&tLocal2))->operator[]((long long)nArg2))->n28];
    }
    else
    {
        unsigned char nLocal17 = nLocal1;
        sub_0000000141560C50(&tLocal2);
        return *(bool*)&nLocal17;
    }
    void* pLocal18 = pArg1->p18;
    nLocal4 = sub_000000014406D870(pLocal18, nLocal16);
    if (nLocal4)
    {
        Object_14403DA00_6 tLocal20;
        void* pLocal19 = &tLocal20;
        unsigned char nLocal21;
        sub_0000000144040840(2, (Buffer*)String_143E5C680(pLocal19, (void const*)"Failed to switch to the desired driver's speaker mode", (unsigned long long)Allocator_143E5C680(&nLocal21)), nLocal4);
    }
    unsigned char nLocal22 = nLocal1;
    sub_0000000141560C50(&tLocal2);
    return *(bool*)&nLocal22;
}
