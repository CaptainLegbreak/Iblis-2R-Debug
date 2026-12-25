// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B86E60;
struct Object_142B86E60
{
    char _unk0x00[0x8E34];
    unsigned int n8E34;                 // 0x8E34
    char _unk0x8E38[0x260F8];
    long long a2EF30[1];
};

void sub_00000001431492A0(void*, int, void*);   // 0x00000001431492A0

// 0x0000000142B86E60
void sub_0000000142B86E60(Object_142B86E60* pArg1, void* pArg2)
{
    sub_00000001431492A0(pArg2, 14, (void*)pArg1->a2EF30[pArg1->n8E34]);
}
