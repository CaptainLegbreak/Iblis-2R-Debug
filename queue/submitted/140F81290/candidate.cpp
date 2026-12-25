// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F815D0;
struct Object_140F81290;
struct Object_140F81290
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
};

extern char g_0000000145D92708[];   // 0x0000000145D92708
void* sub_0000000140F81210(void*, int);   // 0x0000000140F81210
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140F815D0(Object_140F815D0*);   // 0x0000000140F815D0

// 0x0000000140F81290
void* sub_0000000140F81290(Object_140F81290* pArg1)
{
    sub_0000000140F81210(pArg1, 12);
    pArg1->p00 = g_0000000145D92708;
    sub_0000000140F815D0((Object_140F815D0*)(&pArg1->n30));
    return pArg1;
}
