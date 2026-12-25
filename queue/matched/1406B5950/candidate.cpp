// The code of 0x0000000143ECF030 with other addresses and constants; the names are placeholders.
struct Object_1406B5950;
struct Object_1406B5950_1;
struct Object_1406B5950
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1406B5950_1
{
    int n00;                            // 0x00
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_00000001405038E0(void*);   // 0x00000001405038E0

// 0x00000001406B5950
void* sub_00000001406B5950(Object_1406B5950* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, sub_00000001403BE2C0(pArg2));
    pArg1->n28 = ((Object_1406B5950_1*)sub_00000001405038E0(pArg3))->n00;
    return pArg1;
}
