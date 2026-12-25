// The code of 0x000000014482CF50 with other addresses and constants; the names are placeholders.
struct Object_145358640;
struct Object_145358640
{
    void* p00;                              // 0x00
    char _unk0x08[0xE0];
    unsigned char nE8;                      // 0xE8
};

extern char g_0000000149405B50[];   // 0x0000000149405B50
void sub_000000014535B540(void*);   // 0x000000014535B540
void sub_00000001453560B0(void*);   // 0x00000001453560B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000145358640
void sub_0000000145358640(Object_145358640* pArg1)
{
    pArg1->p00 = g_0000000149405B50;
    sub_000000014535B540(&pArg1->nE8);
    sub_00000001453560B0(pArg1);
}
