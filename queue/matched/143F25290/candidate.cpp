// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F25290;
struct Object_143F25290
{
    char _unk0x00[0x300];
    void* p300;                         // 0x300
};

void* sub_0000000143F252F0(void*);   // 0x0000000143F252F0

// 0x0000000143F25290
void* sub_0000000143F25290(Object_143F25290* pArg1)
{
    return pArg1->p300 ? sub_0000000143F252F0(pArg1->p300) : 0;
}
