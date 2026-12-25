// The code of 0x00000001432210B0 with other addresses and constants; the names are placeholders.
struct Object_14321DFD0;
struct Object_14321E1E0;
struct Object_143221110;
struct Object_143221110
{
    char _unk0x00[0x1DC];
    int n1DC;                           // 0x1DC
    char _unk0x1E0[0x140];
    void* p320;                         // 0x320
};

int sub_000000014321DFD0(Object_14321DFD0*, int, int);   // 0x000000014321DFD0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014321E1E0(Object_14321E1E0*, short, int);   // 0x000000014321E1E0

// 0x0000000143221110
void sub_0000000143221110(Object_143221110* pArg1, void* pArg2)
{
    sub_000000014321E1E0((Object_14321E1E0*)pArg1, 0x2D41, ((int*)pArg2)[0]);
    pArg1->n1DC = 7;
    pArg1->p320 = (void*)sub_000000014321DFD0;
}
