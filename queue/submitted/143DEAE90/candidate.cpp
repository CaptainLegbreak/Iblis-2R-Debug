// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F81210;
struct Object_143DEAE90;
struct Object_143DEAE90
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x117];
    unsigned char n148;                 // 0x148
};

extern char g_00000001487D5780[];   // 0x00000001487D5780
void* Text_1404B0220(void*);   // 0x00000001403D3CA0
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_0000000140F81210(Object_140F81210*, int);   // 0x0000000140F81210

// 0x0000000143DEAE90
void* sub_0000000143DEAE90(Object_143DEAE90* pArg1)
{
    sub_0000000140F81210((Object_140F81210*)pArg1, 4);
    pArg1->p00 = g_00000001487D5780;
    sub_00000001403FBB10(&pArg1->n30);
    Text_1404B0220(&pArg1->n148);
    return pArg1;
}
