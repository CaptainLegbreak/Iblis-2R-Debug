// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_141602490;
struct Object_143ED69C0;
struct Object_143ED69C0_1;
struct Object_143ED69C0_2;
struct Object_143ED69C0_3;
struct Object_143ED69C0_4;
struct Object_143ED69C0_5;
struct Object_143ED69C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143ED69C0_1
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
};
struct Object_143ED69C0_2
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_143ED69C0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143ED69C0_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143ED69C0_5
{
    void* p00;                          // 0x00
};

void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
bool GetRenderingToHD();   // 0x000000014158F0B0
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void* sub_0000000141602490(Object_141602490*, void*);   // 0x0000000141602490

// 0x0000000143ED69C0
void* sub_0000000143ED69C0(Object_143ED69C0_1* pArg1, Object_143ED69C0_5* pArg2, void* pArg3, void* pArg4)
{
    if (!GetRenderingToHD())
    {
        Object_143ED69C0 tLocal1;
        tLocal1.n00 = 0;
        void* pLocal2 = pArg1->p190;
        Object_143ED69C0_2 tLocal4;
        tLocal1.n04 = ((Object_143ED69C0_3*)sub_0000000141602490((Object_141602490*)pLocal2, &tLocal4))->n04 - ((Object_143ED69C0_4*)GetRect((Object_1415B0990*)pArg3, (Object_1415B0990_2*)(&tLocal4.n10)))->n04;
        void* pLocal5 = (void*)(*(long long*)((char*)&tLocal1 + 0));
        pArg2->p00 = sub_00000001403576C0((Object_1403576C0_1*)(&pLocal5), (Object_1403576C0_2*)pArg4);
        return pArg2;
    }
    else
    {
        *(int*)((char*)pArg2 + 0) = 0;
        *(int*)((char*)pArg2 + 4) = 0;
        return pArg2;
    }
}
