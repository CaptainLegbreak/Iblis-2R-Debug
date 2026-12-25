// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14295D400;
struct Object_14295D400_1;
struct Object_14295D400
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_14295D400_1
{
    char _unk0x00[0x1A0];
    Object_14295D400* p1A0;             // 0x1A0
};

void* sub_000000014298C340();   // 0x000000014298C340

// 0x000000014295D400
int sub_000000014295D400()
{
    Object_14295D400_1* pLocal1 = (Object_14295D400_1*)sub_000000014298C340();
    return pLocal1->p1A0 ? pLocal1->p1A0->n10 : 1;
}
