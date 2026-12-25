// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033E540;
struct Object_1410A7930;
struct Object_1410A7930_1;
struct Object_1410A7930_2;
struct Object_1410A7930_3;
struct Object_1410A7930_4;
struct Object_1410A7930_5;
struct Object_1410A7930
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    Object_1410A7930_1* p08;            // 0x08
};
struct Object_1410A7930_2
{
    int _unk0x00[15];
};
struct Object_1410A7930_1
{
    char _unk0x00[0x40];
    Object_1410A7930_2 a40[1];
};
struct Object_1410A7930_3
{
    void* _unk0x00[20];
};
struct Object_1410A7930_4
{
    void* _unk0x00[24];
};
struct Object_1410A7930_5
{
    long long _unk0x00[24];
};

extern char g_0000000145DFC476[];   // 0x0000000145DFC476
extern char g_000000014AA4C5A0[];   // 0x000000014AA4C5A0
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

// 0x00000001410A7930
void* sub_00000001410A7930(void* pArg1, Object_1410A7930* pArg2)
{
    void* pLocal1 = &pArg2->p08->a40[pArg2->n04];
    Object_1410A7930_3 tLocal3;
    void* pLocal2 = sub_000000014040D3E0(&tLocal3);
    sub_0000000140B47CA0(pLocal2, pLocal1);
    void* pLocal4 = sub_0000000140410590(&tLocal3);
    void* pLocal5 = sub_000000014040D3E0(&tLocal3);
    sub_0000000140B945D0(pLocal5, pLocal4, g_0000000145DFC476);
    sub_000000014054BA60(sub_000000014040D3E0(&tLocal3));
    unsigned short nLocal7;
    void* pLocal6 = sub_0000000140335370(&nLocal7);
    void* pLocal8 = sub_0000000140410590(&tLocal3);
    Object_1410A7930_4 tLocal9;
    sub_0000000140354F20(&tLocal9, pLocal8, pLocal6);
    void* pLocal10 = sub_000000014033E540((Object_14033E540*)(&tLocal9), sub_000000014033DC20(g_000000014AA4C830), 0);
    if (pLocal10 != (void*)-1)
    {
        sub_00000001403C2E50(&tLocal9, 0, (char*)pLocal10 + (long long)sub_000000014033EFC0(g_000000014AA4C830));
    }
    Object_1410A7930_5 tLocal11;
    sub_000000014052EE80(&tLocal11);
    void* pLocal12 = sub_000000014033DC20(&tLocal9);
    void* pLocal13 = sub_000000014033DC20(g_000000014AA4C5A0);
    sub_00000001404109E0(&tLocal11, (void*)"%s%s.json", pLocal13, pLocal12);
    sub_000000014052EDD0(pArg1, &tLocal11);
    FreeBuffer(*(Buffer*)(&tLocal11));
    FreeBuffer(*(Buffer*)(&tLocal9));
    return pArg1;
}
