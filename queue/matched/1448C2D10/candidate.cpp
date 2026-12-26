// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448FA510;
struct Object_144A13030;
struct Object_1448C2D10;
struct Object_1448C2D10_1;
struct Object_1448C2D10
{
    char _unk0x00[0x90];
};
struct Object_1448C2D10_1
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void sub_00000001448D2B40(void*, void*);   // 0x00000001448D2B40
void* sub_00000001448F7840(void*);   // 0x00000001448F7840
void* sub_00000001448FA510(Object_1448FA510*, void*, void*, void*, void*, void*);   // 0x00000001448FA510
void sub_0000000144A13030(Object_144A13030*, void*);   // 0x0000000144A13030

struct Frame_1448C2D10_1
{
    void* pLocal4;
    void* pLocal3;
    void* pLocal1;
    Object_1448C2D10 tLocal2;
    Object_1448C2D10_1 tLocal5;
};

// 0x00000001448C2D10
void sub_00000001448C2D10(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Frame_1448C2D10_1 tFrame1;
    tFrame1.pLocal1 = &tFrame1.tLocal2;
    tFrame1.pLocal3 = pArg4;
    tFrame1.pLocal4 = sub_00000001448F7840(pArg5);
    sub_00000001448D2B40(&tFrame1.tLocal5, sub_00000001448FA510((Object_1448FA510*)tFrame1.pLocal1, pArg1, pArg2, pArg3, tFrame1.pLocal3, tFrame1.pLocal4));
    sub_0000000144A13030((Object_144A13030*)pArg1, &tFrame1.tLocal5);
    ((sub_0000000140064930_Slot*)(&tFrame1.tLocal5))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    sub_00000001404B6510(pArg4);
}
