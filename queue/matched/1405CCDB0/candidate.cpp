// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405CCDB0;
struct Object_1405CCDB0_1;
struct Object_1405CCDB0_2;
struct Object_1405CCDB0
{
    void* _unk0x00[3];
};
struct Object_1405CCDB0_1
{
    void* _unk0x00[3];
};
struct Object_1405CCDB0_2
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

bool sub_00000001405C2420(void*, void*);   // 0x00000001405C2420
void* sub_00000001405C25F0(void*);   // 0x00000001405C25F0
void* sub_00000001405CE750(void*, void*);   // 0x00000001405CE750
void* sub_00000001405CE7F0(void*, void*, void*);   // 0x00000001405CE7F0

// 0x00000001405CCDB0
unsigned char sub_00000001405CCDB0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_1405CCDB0 tLocal2;
    sub_00000001405CE7F0(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = pArg1;
    Object_1405CCDB0_1 tLocal4;
    if (sub_00000001405C2420(&tLocal2, sub_00000001405CE750(pLocal3, &tLocal4)))
    {
        return (unsigned char)((Object_1405CCDB0_2*)sub_00000001405C25F0(&tLocal2))->n50;
    }
    return 0;
}
