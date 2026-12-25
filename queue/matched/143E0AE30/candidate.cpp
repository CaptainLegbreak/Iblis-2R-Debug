// The code of 0x0000000140F81290 with other addresses and constants; the names are placeholders.
struct Object_143E0ADD0;
struct Object_143E0AE30;
struct Object_143E0AE30
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
};

extern char g_00000001488F1B50[];   // 0x00000001488F1B50
void* sub_0000000140F81210(void*, int);   // 0x0000000140F81210
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143E0ADD0(Object_143E0ADD0*);   // 0x0000000143E0ADD0

// 0x0000000143E0AE30
void* sub_0000000143E0AE30(Object_143E0AE30* pArg1)
{
    sub_0000000140F81210(pArg1, 22);
    pArg1->p00 = g_00000001488F1B50;
    sub_0000000143E0ADD0((Object_143E0ADD0*)(&pArg1->n30));
    return pArg1;
}
