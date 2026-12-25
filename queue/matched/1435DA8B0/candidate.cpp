// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1434DB460;
struct Object_1435DA8B0;
struct Object_1435DA8B0_1;
struct Object_1435DA8B0_1
{
    void* _unk0x00[2];
};
struct Object_1435DA8B0
{
    void* _unk0x00[3];
};

void sub_00000001434DB460(Object_1434DB460*);   // 0x00000001434DB460
void* sub_0000000143506C40(void*, void*);   // 0x0000000143506C40
void* sub_0000000143507050(void*);   // 0x0000000143507050
int sub_0000000143537270(void*);   // 0x0000000143537270
void* GetAllocator();   // 0x0000000143537290
void* sub_000000014359A780(void*, void*);   // 0x000000014359A780
void sub_000000014359A9A0(void*);   // 0x000000014359A9A0
bool sub_00000001435DAEF0(void*, void*);   // 0x00000001435DAEF0
bool sub_00000001435DBD90(void*);   // 0x00000001435DBD90
bool sub_00000001435E3260(void*, void*, int);   // 0x00000001435E3260

// 0x00000001435DA8B0
bool sub_00000001435DA8B0(void* pArg1, void* pArg2)
{
    Object_1435DA8B0 tLocal1;
    sub_0000000143506C40(&tLocal1, GetAllocator());
    bool bLocal2 = sub_00000001435DAEF0(pArg1, &tLocal1);
    if (Byte(bLocal2) != Byte(0))
    {
        bool bLocal3 = bLocal2;
        sub_00000001434DB460((Object_1434DB460*)(&tLocal1));
        return bLocal3;
    }
    if (sub_00000001435DBD90(&tLocal1))
    {
        unsigned char nLocal4 = 3;
        sub_00000001434DB460((Object_1434DB460*)(&tLocal1));
        return *(bool*)&nLocal4;
    }
    Object_1435DA8B0_1 tLocal5;
    sub_000000014359A780(&tLocal5, pArg2);
    if (!sub_00000001435E3260(&tLocal5, sub_0000000143507050(&tLocal1), sub_0000000143537270(&tLocal1)))
    {
        bool bLocal6 = true;
        sub_000000014359A9A0(&tLocal5);
        sub_00000001434DB460((Object_1434DB460*)(&tLocal1));
        return bLocal6;
    }
    bool bLocal7 = false;
    sub_000000014359A9A0(&tLocal5);
    sub_00000001434DB460((Object_1434DB460*)(&tLocal1));
    return bLocal7;
}
