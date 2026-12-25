// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C48E0_1;

void* sub_00000001403C48E0(Object_1403C48E0_1*, void*, void*);   // 0x00000001403C48E0
extern "C" unsigned long long strlen(const char*);

// 0x0000000145039AC0
void* sub_0000000145039AC0(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        return sub_00000001403C48E0((Object_1403C48E0_1*)pArg1, (void*)"<<<NULL>>>", (void*)10);
    }
    return sub_00000001403C48E0((Object_1403C48E0_1*)pArg1, pArg2, (void*)strlen((const char*)pArg2));
}
