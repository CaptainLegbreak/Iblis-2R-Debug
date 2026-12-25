// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD9DE0;
struct Object_143CD9DE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352190(void*);   // 0x0000000140352190
void* sub_00000001404C7130(void*);   // 0x00000001404C7130
void* sub_0000000143CD2480(void*);   // 0x0000000143CD2480
void sub_0000000143CD79D0(void*, void*, void*, void*);   // 0x0000000143CD79D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143CDAB20(void*);   // 0x0000000143CDAB20

// 0x0000000143CD9DE0
void sub_0000000143CD9DE0(Object_143CD9DE0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000143CDAB20(&pArg1->n08);
    void* pLocal2 = sub_0000000143CD2480(pArg4);
    void* pLocal3 = *(void**)sub_0000000140352190(pArg3);
    void* pLocal4 = *(void**)sub_00000001404C7130(pArg2);
    sub_0000000143CD79D0(pLocal1, pLocal4, pLocal3, pLocal2);
}
