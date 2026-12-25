// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143ECF030;
struct Object_143ECF030_1;
struct Object_143ECF030
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
};
struct Object_143ECF030_1
{
    int n00;                            // 0x00
};

void* sub_000000014168F890(void*, void*);   // 0x000000014168F890
void* sub_0000000143ECF660(void*);   // 0x0000000143ECF660
void* sub_0000000143ECF6A0(void*);   // 0x0000000143ECF6A0

// 0x0000000143ECF030
void* sub_0000000143ECF030(Object_143ECF030* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_000000014168F890(pLocal1, sub_0000000143ECF660(pArg2));
    pArg1->n50 = ((Object_143ECF030_1*)sub_0000000143ECF6A0(pArg3))->n00;
    return pArg1;
}
