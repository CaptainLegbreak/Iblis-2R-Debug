// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143187190;
struct Object_143187190_1;
struct Object_143187550;
struct Object_143183390;
struct Object_143183390
{
    char _unk0x00[0x238];
    void* p238;                         // 0x238
};

extern char g_000000014B079318[];   // 0x000000014B079318
void* sub_0000000143187190(Object_143187190*, Object_143187190_1*);   // 0x0000000143187190
void sub_0000000143187550(Object_143187550*, void*);   // 0x0000000143187550

// 0x0000000143183390
bool sub_0000000143183390(Object_143183390* pArg1, void* pArg2)
{
    if (pArg1->p238)
    {
        sub_0000000143187550((Object_143187550*)g_000000014B079318, pArg2);
    }
    pArg1->p238 = sub_0000000143187190((Object_143187190*)g_000000014B079318, (Object_143187190_1*)pArg1);
    return pArg1->p238 != 0;
}
