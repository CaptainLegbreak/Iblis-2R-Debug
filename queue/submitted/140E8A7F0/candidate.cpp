// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E8A7F0;
struct Object_140E8A7F0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void* OBJMODE_DropFromChestTCWithQuality(void*, int);   // 0x0000000140E81E00

// 0x0000000140E8A7F0
void* sub_0000000140E8A7F0(Object_140E8A7F0* pArg1)
{
    return (unsigned int)sub_0000000140A3ED60(pArg1->p18, 100) <= 20 ? OBJMODE_DropFromChestTCWithQuality(pArg1, 0) : 0;
}
