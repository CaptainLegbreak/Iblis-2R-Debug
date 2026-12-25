// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405E4370_1;
struct Object_1405E4370_2;

int sub_00000001405E4370(Object_1405E4370_1*, Object_1405E4370_2*);   // 0x00000001405E4370
extern "C" unsigned long long strlen(const char*);

// 0x00000001405E0950
bool sub_00000001405E0950(void* pArg1)
{
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    while (nLocal1 > 0)
    {
        unsigned int nLocal2 = sub_00000001405E4370((Object_1405E4370_1*)(&pArg1), (Object_1405E4370_2*)(&nLocal1));
        if (nLocal2 > 255)
        {
            return false;
        }
    }
    return true;
}
