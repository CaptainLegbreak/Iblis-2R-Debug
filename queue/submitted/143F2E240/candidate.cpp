// The code of 0x000000014169C2E0 with other addresses and constants; the names are placeholders.
struct Object_143F2E240;
struct Object_143F2E240
{
    char _unk0x00[0x3F0];
    void* p3F0;                             // 0x3F0
    unsigned char n3F8;                     // 0x3F8
};

void sub_00000001415DAB10(void*);   // 0x00000001415DAB10
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143F2E240
void sub_0000000143F2E240(Object_143F2E240* pArg1)
{
    pArg1->n3F8 = 0;
    if (pArg1->p3F0)
    {
        sub_00000001415DAB10(pArg1->p3F0);
    }
}
