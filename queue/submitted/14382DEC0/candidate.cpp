// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14382DEC0;
struct Object_14382DEC0_1;
struct Object_14382DEC0
{
    char _unk0x00[0x19];
    char n19;                           // 0x19
    char _unk0x1A[0x2];
    unsigned char n1C;                  // 0x1C
};
struct Object_14382DEC0_1
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001431EE750(void*, void*, void*);   // 0x00000001431EE750
void* sub_000000014382DE10(void*);   // 0x000000014382DE10
void* sub_000000014382FBB0(void*);   // 0x000000014382FBB0

// 0x000000014382DEC0
bool sub_000000014382DEC0(void* pArg1, Object_14382DEC0* pArg2, void* pArg3)
{
    return !pArg2->n19 && !sub_00000001431EE750(sub_000000014382FBB0(pArg1), pArg3, &((Object_14382DEC0_1*)sub_000000014382DE10(&pArg2->n1C))->n00);
}
