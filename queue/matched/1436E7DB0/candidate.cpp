// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E7AA0;
struct Object_1436E7CD0;
struct Object_1436E7D10_1;

void* sub_0000000143699B90(void*);   // 0x0000000143699B90
void* sub_00000001436E7AA0(Object_1436E7AA0*, unsigned long long, unsigned int);   // 0x00000001436E7AA0
int sub_00000001436E7CD0(Object_1436E7CD0*, void*, int);   // 0x00000001436E7CD0
int sub_00000001436E7D10(Object_1436E7D10_1*, long long);   // 0x00000001436E7D10

// 0x00000001436E7DB0
int sub_00000001436E7DB0(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, void* pArg5, long long nArg6)
{
    void* pLocal1 = sub_00000001436E7AA0((Object_1436E7AA0*)pArg1, nArg2, (unsigned int)(long long)sub_0000000143699B90(pArg3));
    if (!pLocal1)
    {
        return 27;
    }
    sub_00000001436E7CD0((Object_1436E7CD0*)pLocal1, pArg4, (int)(long long)sub_0000000143699B90(pArg5));
    sub_00000001436E7D10((Object_1436E7D10_1*)pLocal1, nArg6);
    return 0;
}
