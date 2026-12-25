// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14074C620;

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_000000014074B670(void*, void*);   // 0x000000014074B670
void sub_000000014074B9C0(void*);   // 0x000000014074B9C0
void sub_000000014074C6F0(Object_14074C620*, Object_14074C620*);   // 0x000000014074C6F0

// 0x000000014074A7C0
void* sub_000000014074A7C0(void* pArg1, void* pArg2)
{
    int nLocal2;
    void* pLocal1 = sub_000000014074B670(&nLocal2, sub_0000000140352CE0(pArg2));
    sub_000000014074C6F0((Object_14074C620*)pLocal1, (Object_14074C620*)pArg1);
    sub_000000014074B9C0(&nLocal2);
    return pArg1;
}
