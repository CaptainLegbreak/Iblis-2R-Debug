// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143916B80;
struct Object_143916B80
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014387D550(void*, unsigned char, void*);   // 0x000000014387D550
void sub_000000014387DEB0(void*, void*, void*);   // 0x000000014387DEB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143916B80
void* sub_0000000143916B80(Object_143916B80* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_000000014387D550(&pArg1->n00, nLocal1, pArg3);
    unsigned char nLocal2;
    sub_000000014387DEB0(pArg1, pArg2, &nLocal2);
    return pArg1;
}
