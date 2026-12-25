// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14035C3D0)();
struct Object_14035C3D0;
struct Object_14035C3D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014035D260(void*);   // 0x000000014035D260

// 0x000000014035C3D0
void sub_000000014035C3D0(Object_14035C3D0* pArg1)
{
    (*(Fn_14035C3D0*)sub_000000014035D260(&pArg1->n08))();
}
