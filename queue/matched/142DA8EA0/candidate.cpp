// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DDC7B0;
struct Object_142DDC7B0_1;
struct Object_142DA8EA0;
struct Object_142DA8EA0_1;
struct Object_142DA8EA0_2;
struct Object_142DA8EA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7EF];
    unsigned char n7F0;                 // 0x7F0
};
struct Object_142DA8EA0_1
{
    char _unk0x00[0x7F0];
    int n7F0;                           // 0x7F0
};
struct Object_142DA8EA0_2
{
    int n00;                            // 0x00
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000142DCFBF0(void*);   // 0x0000000142DCFBF0
void* sub_0000000142DDC7B0(Object_142DDC7B0*, Object_142DDC7B0_1*);   // 0x0000000142DDC7B0

// 0x0000000142DA8EA0
void* sub_0000000142DA8EA0(Object_142DA8EA0_1* pArg1, Object_142DA8EA0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000142DDC7B0((Object_142DDC7B0*)pLocal1, (Object_142DDC7B0_1*)sub_0000000142DCFBF0(&pArg2->n00));
    pArg1->n7F0 = ((Object_142DA8EA0_2*)sub_0000000140352C80(&pArg2->n7F0))->n00;
    return pArg1;
}
