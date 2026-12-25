// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143ED8ED0;
struct Object_143ED8ED0
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x27];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x2F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x77];
    unsigned char n268;                     // 0x268
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140C2E010(void*);   // 0x0000000140C2E010
void sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
// iblis: differs its result is read at the size this caller uses
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0
void sub_0000000143ED8EB0(void*);   // 0x0000000143ED8EB0

// 0x0000000143ED8ED0
void sub_0000000143ED8ED0(Object_143ED8ED0* pArg1)
{
    sub_0000000143ED8EB0(&pArg1->n268);
    sub_0000000140C2E010(&pArg1->n1F0);
    FreeBuffer(*(Buffer*)(&pArg1->n1C0));
    sub_00000001415B67F0(&pArg1->n198);
    sub_00000001415B5CC0(pArg1);
}
