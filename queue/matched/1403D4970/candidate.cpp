// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4970;
struct Object_1403D4970
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050

// 0x00000001403D4970
void* sub_00000001403D4970(Object_1403D4970* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001403D4050(pLocal1, pArg2);
    pArg1->p28 = pArg3;
    ((sub_0000000140064930_Slot*)pArg2)->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    return pArg1;
}
