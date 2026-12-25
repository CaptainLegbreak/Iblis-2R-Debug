// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298C9E0;
struct Object_14298C9E0_1;
struct Object_142999910;
struct Object_142999910
{
    char _unk0x00[0x11C];
    unsigned char n11C;                 // 0x11C
    char _unk0x11D[0x13B];
    unsigned char n258;                 // 0x258
};

void* sub_000000014298C340();   // 0x000000014298C340
bool sub_000000014298C9E0(Object_14298C9E0*, Object_14298C9E0_1*);   // 0x000000014298C9E0

// 0x0000000142999910
bool sub_0000000142999910()
{
    Object_142999910* pLocal1 = (Object_142999910*)sub_000000014298C340();
    void* pLocal2 = &pLocal1->n258;
    return sub_000000014298C9E0((Object_14298C9E0*)pLocal2, (Object_14298C9E0_1*)(&pLocal1->n11C));
}
