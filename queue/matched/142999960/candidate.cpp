// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142999960;
struct Object_142999960
{
    char _unk0x00[0x118];
    int n118;                           // 0x118
};

void* sub_000000014298C340();   // 0x000000014298C340

// 0x0000000142999960
bool sub_0000000142999960()
{
    Object_142999960* pLocal1 = (Object_142999960*)sub_000000014298C340();
    return (pLocal1->n118 & 4) != 0;
}
