// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DC710;
struct Object_1403DC710
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403CE130(void*, void*);   // 0x00000001403CE130
void sub_00000001403D3500(void*, void*);   // 0x00000001403D3500

// 0x00000001403DC710
bool sub_00000001403DC710(Object_1403DC710* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = sub_0000000140335550((void*)16, sub_00000001403CE130(pLocal1, (void*)1));
    sub_00000001403D3500(pLocal2, pArg2);
    return true;
}
