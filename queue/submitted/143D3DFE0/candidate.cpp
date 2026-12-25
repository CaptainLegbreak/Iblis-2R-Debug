// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D3DFE0;
struct Object_143D3DFE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x137];
    unsigned char n138;                 // 0x138
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143D3F890(void*, void*);   // 0x0000000143D3F890

// 0x0000000143D3DFE0
void* sub_0000000143D3DFE0(Object_143D3DFE0* pArg1, void* pArg2)
{
    pArg1->n138 = 1;
    void* pLocal1 = sub_0000000140335550((void*)312, &pArg1->n00);
    sub_0000000143D3F890(pLocal1, pArg2);
    return pArg1;
}
