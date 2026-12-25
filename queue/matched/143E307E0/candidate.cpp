// The code of 0x0000000143CB1B80 with other addresses and constants; the names are placeholders.
struct Object_143E307E0;
struct Object_143E307E0_1;
struct Object_143E307E0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143E307E0_1
{
    void* _unk0x00[0x8E];
};

void sub_0000000143E29470(void*, void*, unsigned char);   // 0x0000000143E29470
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143E30780(void*);   // 0x0000000143E30780

// 0x0000000143E307E0
void sub_0000000143E307E0(Object_143E307E0* pArg1)
{
    unsigned char nLocal1;
    sub_0000000143E29470(pArg1->p00, (Object_143E307E0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000143E30780(pArg1);
}
