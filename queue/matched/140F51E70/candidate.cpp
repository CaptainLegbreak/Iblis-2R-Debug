// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F547C0;
struct Object_140F51E70;
struct Object_140F51E70
{
    long long _unk0x00[8];
};

extern unsigned char g_000000014A890FE8;   // 0x000000014A890FE8
extern bool g_000000014A890FE9;   // 0x000000014A890FE9
extern unsigned char g_000000014A890FEA;   // 0x000000014A890FEA
extern unsigned char g_000000014A890FEC;   // 0x000000014A890FEC
extern char g_000000014A891028[];   // 0x000000014A891028
bool IsFetchingCharacters();   // 0x0000000140F521E0
void sub_0000000140F547C0(Object_140F547C0*);   // 0x0000000140F547C0
void sub_0000000140F57540(void*, void*);   // 0x0000000140F57540
void* sub_0000000140F67320(void**);   // 0x0000000140F67320
void sub_0000000140F67A20(void*);   // 0x0000000140F67A20
void* sub_0000000140F67C50(void*, void*);   // 0x0000000140F67C50
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0

// 0x0000000140F51E70
void sub_0000000140F51E70(void* pArg1)
{
    if (sub_0000000143C5C640())
    {
        if (!IsFetchingCharacters())
        {
            g_000000014A890FE8 = 1;
            g_000000014A890FEA = 0;
            Object_140F51E70 tLocal1;
            sub_0000000140F67320((void**)(&tLocal1));
            sub_0000000140F57540((char*)&tLocal1 + 24, (void*)sub_0000000140F547C0);
            sub_0000000143C5C7F0(&tLocal1);
            sub_0000000140F67C50(g_000000014A891028, pArg1);
            sub_0000000140F67A20(&tLocal1);
        }
        return;
    }
    g_000000014A890FEA = 1;
    g_000000014A890FEC = 1;
    g_000000014A890FE8 = 0;
    g_000000014A890FE9 = 0;
}
