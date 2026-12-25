// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14357EC60;
struct Object_14357DC70;
struct Object_14357DC70
{
    char _unk0x00[0x10];
    long long n10;                      // 0x10
};

void* sub_0000000143537330();   // 0x0000000143537330
void sub_000000014357EC20(void*, void*);   // 0x000000014357EC20
void sub_000000014357EC60(Object_14357EC60*, long long);   // 0x000000014357EC60

// 0x000000014357DC70
void sub_000000014357DC70(Object_14357DC70* pArg1)
{
    if (!pArg1)
    {
        return;
    }
    if (pArg1->n10)
    {
        sub_000000014357EC60((Object_14357EC60*)sub_0000000143537330(), pArg1->n10);
    }
    sub_000000014357EC20(sub_0000000143537330(), pArg1);
}
