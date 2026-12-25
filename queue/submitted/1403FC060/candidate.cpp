// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403FC060;
struct Object_1403FC060
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x117];
    unsigned char n118;                 // 0x118
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403FA9D0(void*);   // 0x00000001403FA9D0
void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60

// 0x00000001403FC060
void* sub_00000001403FC060(Object_1403FC060* pArg1, void* pArg2)
{
    pArg1->n118 = 1;
    void* pLocal1 = sub_0000000140335550((void*)280, &pArg1->n00);
    void* pLocal2 = sub_00000001403FA9D0(pArg2);
    sub_00000001403FBA60(pLocal1, pLocal2);
    return pArg1;
}
