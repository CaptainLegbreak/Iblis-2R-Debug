// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143682D00;
struct Object_143682D00
{
    char n00;                           // 0x00
};

int sub_000000014369FBC0(void*, void*, void*);   // 0x000000014369FBC0
extern "C" unsigned long long strlen(const char*);

// 0x0000000143682D00
bool sub_0000000143682D00(void* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = strlen((const char*)pArg2);
    if (pArg1 && sub_000000014369FBC0(pArg1, pArg2, (void*)nLocal1))
    {
        switch (((Object_143682D00*)((char*)pArg1 + nLocal1))->n00)
        {
        case 0:
        case 9:
        case 10:
        case 13:
        case 32:
        case 59:
            return true;
        }
    }
    return false;
}
