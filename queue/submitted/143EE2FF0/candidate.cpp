// The code of 0x0000000142DE2DF0 with other addresses and constants; the names are placeholders.
struct Object_143EE2FF0;
struct Object_143EE2FF0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                      // 0xE8
};

void sub_0000000143EE2F20(void*);   // 0x0000000143EE2F20
void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143EE2F20(void*);   // 0x0000000143EE2F20

// 0x0000000143EE2FF0
void sub_0000000143EE2FF0(Object_143EE2FF0* pArg1)
{
    sub_0000000143EE2F20(&pArg1->nE8);
    sub_0000000143EE2F20(&pArg1->nC0);
    FreeBuffer(&pArg1->n98);
}
