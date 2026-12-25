// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B16D0;
struct Object_1406A18C0;
struct Object_1406A18C0
{
    long long _unk0x00[3];
};

int sub_00000001406A2E70(char(&)[0x14], char const*, ...);   // 0x00000001406A2E70
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0

// 0x00000001406A18C0
void* sub_00000001406A18C0(void* pArg1, int nArg2)
{
    Object_1406A18C0 tLocal1;
    sub_00000001406A2E70(*(char(*)[0x14])&tLocal1, "Tab%d", nArg2);
    return sub_00000001415B16D0((Object_1415B16D0*)pArg1, &tLocal1);
}
