// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140D9A150;
struct Object_140D9A150
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

void* sub_0000000140D99CE0(D2GameStrc*, int);   // 0x0000000140D99CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D9A150
void sub_0000000140D9A150(void* pArg1, int nArg2)
{
    Object_140D9A150* pLocal1 = (Object_140D9A150*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    ++pLocal1->n10;
}
