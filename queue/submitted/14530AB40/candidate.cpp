// The code of 0x00000001448067D0 with other addresses and constants; the names are placeholders.
struct Object_14530AB40;
struct Object_14530AB40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
};

extern char g_00000001493C99E8[];   // 0x00000001493C99E8
void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000145157E50(void*);   // 0x0000000145157E50
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000145169500(void*);   // 0x0000000145169500
void sub_000000014517B7A0(void*);   // 0x000000014517B7A0

// 0x000000014530AB40
void sub_000000014530AB40(Object_14530AB40* pArg1)
{
    pArg1->p00 = g_00000001493C99E8;
    sub_0000000145157E50(&pArg1->n50);
    FreeBuffer(&pArg1->n20);
    sub_0000000145169500(&pArg1->n10);
    sub_000000014517B7A0(pArg1);
}
