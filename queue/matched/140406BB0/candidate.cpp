// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140406BB0;
struct Object_140406BB0
{
    char n00;                           // 0x00
};

bool sub_0000000140410500(int);   // 0x0000000140410500
extern "C" unsigned long long strlen(const char*);

// 0x0000000140406BB0
void sub_0000000140406BB0(void* pArg1)
{
    if (!pArg1)
    {
        return;
    }
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        ((Object_140406BB0*)((char*)pArg1 + nLocal2))->n00 = (char)sub_0000000140410500(((Object_140406BB0*)((char*)pArg1 + nLocal2))->n00);
    }
}
