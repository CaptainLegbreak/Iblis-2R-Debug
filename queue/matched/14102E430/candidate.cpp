// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14102E430;
struct Object_14102E430
{
    void* p00;                          // 0x00
};

struct Class_141035930
{
    void* operator[](void*);   // 0x0000000141035930
    void* _unk0x00[1];
};
extern char g_0000000145DD2BE0[];   // 0x0000000145DD2BE0

// 0x000000014102E430
void* sub_000000014102E430(void* pArg1, unsigned char nArg2)
{
    return ((Object_14102E430*)((Class_141035930*)g_0000000145DD2BE0)->operator[]((void*)(unsigned long long)(unsigned int)nArg2))->p00;
}
