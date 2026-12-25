// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14382DD10;
struct Object_14382DD10
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_00000001419B0210(void*);   // 0x00000001419B0210
void sub_000000014382DCA0(void*, void*);   // 0x000000014382DCA0
void sub_000000014382E440(void*, void*);   // 0x000000014382E440

// 0x000000014382DD10
void sub_000000014382DD10(void* pArg1, Object_14382DD10* pArg2)
{
    sub_000000014382E440(pArg1, sub_00000001419B0210(&pArg2->n20));
    sub_000000014382DCA0(pArg1, pArg2);
}
