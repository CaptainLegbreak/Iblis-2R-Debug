// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14037A2B0;
struct Object_14037A2B0
{
    void* _unk0x00[5];
};

void* sub_0000000140379880(void*, void*);   // 0x0000000140379880
void* sub_0000000140381820(void*);   // 0x0000000140381820
void* sub_00000001403E74B0(int*, void*);   // 0x00000001403E74B0

// 0x000000014037A2B0
void* sub_000000014037A2B0(void* pArg1, void* pArg2)
{
    Object_14037A2B0 tLocal2;
    void* pLocal1 = &tLocal2;
    return sub_00000001403E74B0((int*)pArg1, sub_0000000140379880(pLocal1, sub_0000000140381820(pArg2)));
}
