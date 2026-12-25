// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405E4370_1;
struct Object_1405E4370_2;

int sub_00000001405E4370(Object_1405E4370_1*, Object_1405E4370_2*);   // 0x00000001405E4370
extern "C" unsigned long long strlen(const char*);

// 0x00000001416ECBC0
bool sub_00000001416ECBC0(void* pArg1)
{
    void* pLocal1 = (void*)strlen((const char*)pArg1);
    int nLocal2 = sub_00000001405E4370((Object_1405E4370_1*)(&pArg1), (Object_1405E4370_2*)(&pLocal1));
    unsigned int nLocal3 = sub_00000001405E4370((Object_1405E4370_1*)(&pArg1), (Object_1405E4370_2*)(&pLocal1));
    return nLocal2 == 0xE07E && nLocal3 >= 48 && nLocal3 < 87;
}
