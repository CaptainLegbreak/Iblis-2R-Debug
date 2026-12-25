// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140600E30;
struct Object_140600E30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140600E30
void* sub_0000000140600E30(Object_140600E30* pArg1, void* pArg2)
{
    pArg1->n28 = 1;
    void* pLocal1 = sub_0000000140335550((void*)40, &pArg1->n00);
    void* pLocal2 = sub_00000001403352C0(pArg2);
    sub_0000000140335390(pLocal1, pLocal2);
    return pArg1;
}
