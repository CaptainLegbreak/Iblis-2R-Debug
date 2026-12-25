// The code of 0x0000000143321880 with other addresses and constants; the names are placeholders.
struct Object_143499AD0;
struct Object_143499AD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};

extern char g_00000001481F3048[];   // 0x00000001481F3048
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001434B5860(void*);   // 0x00000001434B5860
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143499AD0
void* sub_0000000143499AD0(Object_143499AD0* pArg1)
{
    sub_00000001434B5860(pArg1);
    pArg1->p00 = g_00000001481F3048;
    pArg1->p18 = 0;
    return pArg1;
}
