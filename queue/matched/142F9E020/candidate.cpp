// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F9E020;
struct Object_142F9E020_1;
struct Object_142F9E020
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
};
struct Object_142F9E020_1
{
    void* _unk0x00[6];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142F90590(void*);   // 0x0000000142F90590

// 0x0000000142F9E020
void* sub_0000000142F9E020(Object_142F9E020* pArg1, void* pArg2)
{
    pArg1->n30 = 1;
    void* pLocal1 = sub_0000000140335550((void*)48, &pArg1->n00);
    *(Object_142F9E020_1*)pLocal1 = *(Object_142F9E020_1*)sub_0000000142F90590(pArg2);
    return pArg1;
}
