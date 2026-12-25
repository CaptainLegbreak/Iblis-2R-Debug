// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14578B4E0;
struct Object_14578B4E0
{
    void* _unk0x00[2];
};

void sub_0000000145157B80(void*);   // 0x0000000145157B80
void* sub_000000014578CCA0(void*);   // 0x000000014578CCA0
void* sub_000000014578D8B0(void*, void*);   // 0x000000014578D8B0
void* sub_000000014578E210(void*);   // 0x000000014578E210
void sub_000000014578F650(void*, int);   // 0x000000014578F650
int sub_00000001457990B0();   // 0x00000001457990B0

// 0x000000014578B4E0
void* sub_000000014578B4E0(void* pArg1, unsigned int nArg2)
{
    Object_14578B4E0 tLocal1;
    sub_000000014578CCA0(&tLocal1);
    void* pLocal2 = sub_000000014578E210(&tLocal1);
    sub_000000014578F650(pLocal2, nArg2 > 0 ? nArg2 : sub_00000001457990B0());
    sub_000000014578D8B0(pArg1, &tLocal1);
    sub_0000000145157B80(&tLocal1);
    return pArg1;
}
