// The code of 0x0000000144973360 with other addresses and constants; the names are placeholders.
struct Object_1449739E0;
struct Object_1449739E0_1;
struct Object_1449CE1F0;
struct Object_1449CE1F0_1;
struct Object_1449CE1F0
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};
struct Object_1449CE1F0_1
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};

void* sub_00000001449739E0(Object_1449739E0*, Object_1449739E0_1*);   // 0x00000001449739E0

// 0x00000001449CE1F0
void* sub_00000001449CE1F0(Object_1449CE1F0* pArg1, Object_1449CE1F0_1* pArg2)
{
    sub_00000001449739E0((Object_1449739E0*)pArg1, (Object_1449739E0_1*)pArg2);
    pArg1->p50 = pArg2->p50;
    return pArg1;
}
