// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14147E730;
struct Object_14147E730_1;
struct Object_14147E730_2;
struct Object_14147E730_3;
struct Object_14147E730_4;
struct Object_1416FE2D0_Arg1;
struct Object_1416FE2D0_Arg1
{
    char _unk0x00[0x18];
};
struct Object_14147E730_4
{
    void* _unk0x00[4];
};
struct Object_14147E730_3
{
    void* _unk0x00[2];
};
struct Object_14147E730_2
{
    void* _unk0x00[2];
};
struct Object_14147E730_1
{
    void* _unk0x00[2];
};
struct Object_14147E730
{
    void* _unk0x00[2];
};

int sub_0000000141094AE0(void*);   // 0x0000000141094AE0
void* sub_0000000141096820(void*, void*, void*);   // 0x0000000141096820
void* sub_0000000141298E10(void*);   // 0x0000000141298E10
void sub_0000000141481330();   // 0x0000000141481330
void sub_00000001414869A0(void*);   // 0x00000001414869A0
void* sub_000000014148ABD0(void*, void*, int);   // 0x000000014148ABD0
void* sub_000000014148C680(void*, void*, int);   // 0x000000014148C680
void* sub_000000014148C8B0(void*, void*, int);   // 0x000000014148C8B0
void* sub_000000014148D740(void*);   // 0x000000014148D740
void sub_000000014148D950(void*, void*);   // 0x000000014148D950
void* sub_0000000141494240(void*, void*, int);   // 0x0000000141494240
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
int sub_00000001416FE2D0(Object_1416FE2D0_Arg1, void*);   // 0x00000001416FE2D0

// 0x000000014147E730
void sub_000000014147E730()
{
    void* pLocal1;
    void* pLocal2 = sub_000000014148D740(&pLocal1);
    Object_14147E730 tLocal3;
    int nLocal4 = sub_0000000141094AE0(sub_0000000141096820(&tLocal3, (void*)"DamageFXComponent", (void*)17));
    void* pLocal5;
    void* pLocal6 = sub_0000000141494240(pLocal2, &pLocal5, nLocal4);
    Object_14147E730_1 tLocal7;
    int nLocal8 = sub_0000000141094AE0(sub_0000000141096820(&tLocal7, (void*)"vfxSpawnBones", (void*)13));
    void* pLocal9;
    void* pLocal10 = sub_000000014148ABD0(pLocal6, &pLocal9, nLocal8);
    Object_14147E730_2 tLocal11;
    int nLocal12 = sub_0000000141094AE0(sub_0000000141096820(&tLocal11, (void*)"DeserializeComponent", (void*)20));
    void* pLocal13;
    void* pLocal14 = sub_000000014148C680(pLocal10, &pLocal13, nLocal12);
    Object_14147E730_3 tLocal15;
    int nLocal16 = sub_0000000141094AE0(sub_0000000141096820(&tLocal15, (void*)"GameComm", (void*)8));
    void* pLocal17;
    sub_000000014148C8B0(pLocal14, &pLocal17, nLocal16);
    Object_14147E730_4 tLocal18;
    sub_00000001416FE2D0(*(Object_1416FE2D0_Arg1*)sub_0000000141298E10(&tLocal18), (void*)sub_00000001414869A0);
    void* pLocal19 = sub_00000001416F7360(sub_00000001416F7130());
    sub_000000014148D950(pLocal19, (void*)256);
    sub_0000000141481330();
}
