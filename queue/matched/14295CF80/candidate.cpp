// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14295CF80;
struct Object_14295CF80_1;
struct Object_14295CF80
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_14295CF80_1
{
    char _unk0x00[0x1A0];
    Object_14295CF80* p1A0;             // 0x1A0
};

void* sub_000000014298C340();   // 0x000000014298C340

// 0x000000014295CF80
int sub_000000014295CF80()
{
    Object_14295CF80_1* pLocal1 = (Object_14295CF80_1*)sub_000000014298C340();
    return pLocal1->p1A0 ? pLocal1->p1A0->n0C : 0;
}
