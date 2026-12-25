// The code of 0x000000014157CAF0 with other addresses and constants; the names are placeholders.
struct Object_1457918E0;
struct Object_1457918E0
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000145796C90(void*);   // 0x0000000145796C90
void sub_0000000145796B70(void*);   // 0x0000000145796B70

// 0x00000001457918E0
void sub_00000001457918E0(Object_1457918E0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    Lock_143E5C680(&tLocal1, &pArg1->n68);
    sub_0000000145796C90(&pArg1->n70);
    sub_0000000145796B70(&pArg1->n90);
    sub_000000014033A950(&tLocal1);
}
