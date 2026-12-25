// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143855480;
struct Object_143855480
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    char _unk0x44[0x24];
    long long a68[1];
};

void sub_0000000143855400(void*);   // 0x0000000143855400
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143855480
void* sub_0000000143855480(Object_143855480* pArg1)
{
    sub_0000000143855400(pArg1);
    return memcpy((void*)pArg1->a68[26], (const void*)pArg1->a68[25], (long long)pArg1->n40 << 3);
}
