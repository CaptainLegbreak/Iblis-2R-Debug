// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404AAC00;
struct Object_14159FA30;
struct Object_14159FA30
{
    void* p00;                          // 0x00
    char _unk0x08[0x188];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x57];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x5F];
    unsigned char n248;                 // 0x248
};

extern char g_0000000145F9E238[];   // 0x0000000145F9E238
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_000000014159F980(void*);   // 0x000000014159F980
void sub_000000014159FFD0(void*);   // 0x000000014159FFD0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014159FA30
void* sub_000000014159FA30(Object_14159FA30* pArg1)
{
    sub_000000014159FFD0(pArg1);
    pArg1->p00 = g_0000000145F9E238;
    sub_00000001405715E0(&pArg1->n190);
    sub_000000014159F980(&pArg1->n1E8);
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n248));
    return pArg1;
}
