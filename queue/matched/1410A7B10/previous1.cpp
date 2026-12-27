// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_14033E540;
struct Object_1410A7B10;
struct Object_1410A7B10_1;
struct Object_1410A7B10_2;
struct Object_1410A7B10_3;
struct Object_1410A7B10_4;
struct Object_1410A7B10
{
    void* _unk0x00[20];
};
struct Object_1410A7B10_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1410A7B10_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1410A7B10_3
{
    void* _unk0x00[24];
};
struct Object_1410A7B10_4
{
    long long _unk0x00[24];
};

extern char g_0000000145DFC477[];   // 0x0000000145DFC477
extern char g_000000014AA4C760[];   // 0x000000014AA4C760
extern char g_000000014AA4C830[];   // 0x000000014AA4C830
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_00000001403C2E50(void*, void*, void*);   // 0x00000001403C2E50
void* sub_000000014040D3E0(void*);   // 0x000000014040D3E0
void* sub_0000000140410590(void*);   // 0x0000000140410590
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void sub_000000014054BA60(char*);   // 0x000000014054BA60
void sub_0000000140B47CA0(void*, void*);   // 0x0000000140B47CA0
void* sub_0000000140B945D0(void*, void*, void*);   // 0x0000000140B945D0
void* sub_000000014378F040(void*);   // 0x000000014378F040

// 0x00000001410A7B10
void* sub_00000001410A7B10(void* pArg1, Object_1410A7B10_2* pArg2, int nArg3)
{
    Object_1410A7B10 tLocal1;
    sub_0000000140B47CA0(sub_000000014040D3E0(&tLocal1), &((Object_1410A7B10_1*)(&pArg2->n04))->n00);
    sub_0000000140B945D0(sub_000000014040D3E0(&tLocal1), sub_0000000140410590(&tLocal1), g_0000000145DFC477);
    sub_000000014054BA60((char*)sub_000000014040D3E0(&tLocal1));
    unsigned short nLocal3;
    Object_1410A7B10_3 tLocal2;
    sub_0000000140354F20(&tLocal2, sub_0000000140410590(&tLocal1), sub_0000000140335370(&nLocal3));
    void* pLocal4 = sub_000000014033E540((Object_14033E540*)(&tLocal2), sub_000000014033DC20(g_000000014AA4C830), 0);
    if (pLocal4 != (void*)-1)
    {
        sub_00000001403C2E50(&tLocal2, 0, (char*)pLocal4 + (long long)sub_000000014033EFC0(g_000000014AA4C830));
    }
    Object_1410A7B10_4 tLocal5;
    sub_000000014052EE80(&tLocal5);
    sub_00000001404109E0(&tLocal5, (void*)"%s%s/%s_%d.json", sub_000000014033DC20(g_000000014AA4C760), sub_000000014033DC20(&tLocal2), sub_000000014378F040(sub_000000014033DC20(&tLocal2)), nArg3);
    sub_000000014052EDD0(pArg1, &tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal5));
    FreeBuffer(*(Buffer*)(&tLocal2));
    return pArg1;
}
