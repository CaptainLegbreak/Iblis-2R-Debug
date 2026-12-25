// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141599BC0;
struct Object_141599BC0
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};

void sub_0000000141599C20(void*, void*, void*);   // 0x0000000141599C20
extern "C" unsigned long long strlen(const char*);

// 0x0000000141599BC0
void* sub_0000000141599BC0(Object_141599BC0* pArg1, void* pArg2)
{
    if (pArg2)
    {
        sub_0000000141599C20(pArg1, pArg2, (void*)(strlen((const char*)pArg2) + 1));
        pArg1->n118 = 1;
    }
    return pArg1;
}
