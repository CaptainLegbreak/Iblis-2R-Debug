// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_14382BE60;
struct Object_14382BE60
{
    long long _unk0x00[5];
};

void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void sub_000000014382C340(void*, void*, void*, void*);   // 0x000000014382C340
void* sub_000000014382D570(void*, void*, unsigned char);   // 0x000000014382D570

// 0x000000014382BE60
void sub_000000014382BE60(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14382BE60 tLocal1;
    sub_000000014382C340(pArg1, sub_000000014382D570(&tLocal1, pArg2, 46), pArg3, pArg4);
    sub_0000000140886B70((Object_140886B70*)(&tLocal1));
}
