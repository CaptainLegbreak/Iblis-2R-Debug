// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405DB8E0;
struct Object_1405DB8E0_1;
struct Object_1405DB8E0
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;               // 0x46648
};
struct Object_1405DB8E0_1
{
    int n00;                            // 0x00
};

void* sub_0000000140597370(void*, void*);   // 0x0000000140597370
void sub_00000001405DA3F0(void*, void*);   // 0x00000001405DA3F0

// 0x00000001405DB8E0
void sub_00000001405DB8E0(Object_1405DB8E0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n130;
    void* pLocal2 = &pArg1->n46648;
    sub_00000001405DA3F0(pLocal1, (void*)(long long)((Object_1405DB8E0_1*)sub_0000000140597370(pLocal2, (void*)(long long)nArg2))->n00);
}
