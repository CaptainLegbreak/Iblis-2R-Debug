// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_143F6CA70;
struct Object_143F6BC30;
struct Object_143F6BC30
{
    int n00;                            // 0x00
};

extern char g_000000014B8456E0[];   // 0x000000014B8456E0
void sub_0000000140450F60(void*);   // 0x0000000140450F60
int sub_0000000140481B60(unsigned char);   // 0x0000000140481B60
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_0000000143F6C1F0(void*, int);   // 0x0000000143F6C1F0
void sub_0000000143F6CA70(Object_143F6CA70*);   // 0x0000000143F6CA70

// 0x0000000143F6BC30
void sub_0000000143F6BC30(void* pArg1)
{
    if (sub_00000001406A37A0(g_000000014B8456E0))
    {
        sub_0000000143F6C1F0(pArg1, ((Object_143F6BC30*)sub_00000001406A3800(g_000000014B8456E0))->n00);
        sub_0000000140450F60(g_000000014B8456E0);
    }
    sub_0000000140481B60(62);
    sub_0000000143F6CA70((Object_143F6CA70*)pArg1);
    OnOpened((D2RLoadingStrc*)pArg1);
}
