// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144A872D0;
struct Object_144A872D0
{
    char _unk0x00[0x1F0];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x27];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x27];
    unsigned char n240;                     // 0x240
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
unsigned int sub_0000000142A16CE0();   // 0x0000000142A16CE0
void* sub_0000000142A16D80(void*, int);   // 0x0000000142A16D80

// 0x0000000144A872D0
void sub_0000000144A872D0(Object_144A872D0* pArg1, void* pArg2, void* pArg3)
{
    Erase(&pArg1->n1F0, pArg2);
    Buffer tLocal1;
    String_000000014005D040(&pArg1->n218, sub_0000000142A16D80(&tLocal1, sub_0000000142A16CE0()));
    FreeBuffer(tLocal1);
    Erase(&pArg1->n240, pArg3);
}
