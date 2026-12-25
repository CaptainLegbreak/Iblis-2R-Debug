// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F2F820;
struct Object_143F2F820_1;
struct Object_143F2F820
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
};
struct Object_143F2F820_1
{
    int n00;                            // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140381680(void*);   // 0x0000000140381680
void* sub_0000000143F30580(void*);   // 0x0000000143F30580
void* sub_0000000143F30B10(void*, void*, void*);   // 0x0000000143F30B10

// 0x0000000143F2F820
void* sub_0000000143F2F820(Object_143F2F820* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    int nLocal3;
    void* pLocal2 = sub_0000000140335370(&nLocal3);
    void* pLocal4 = sub_0000000140381680(pArg2);
    sub_0000000143F30B10(pLocal1, pLocal4, pLocal2);
    pArg1->n40 = ((Object_143F2F820_1*)sub_0000000143F30580(pArg3))->n00;
    return pArg1;
}
