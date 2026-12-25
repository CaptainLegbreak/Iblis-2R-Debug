// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Array_140FF53E0;
struct Object_140FE1190;
struct Object_140FE1190_Arg2;
struct Object_140FE1190_Arg3;
struct Object_140FE1190_Arg3
{
    char _unk0x00[0x10];
};
struct Object_140FE1190_Arg2
{
    char _unk0x00[0x10];
};

void sub_0000000140FE1190(Object_140FE1190*, Object_140FE1190_Arg2, Object_140FE1190_Arg3, unsigned char);   // 0x0000000140FE1190
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140FE8380(void*, void*);   // 0x0000000140FE8380
void sub_0000000140FF53E0(Array_140FF53E0*);   // 0x0000000140FF53E0

// 0x0000000140FCB210
void* sub_0000000140FCB210(Array_140FF53E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140FE8380(pArg1, pArg4);
    sub_0000000140FF53E0(pArg1);
    unsigned char nLocal1;
    sub_0000000140FE1190((Object_140FE1190*)pArg1, *(Object_140FE1190_Arg2*)pArg2, *(Object_140FE1190_Arg3*)pArg3, nLocal1);
    return pArg1;
}
