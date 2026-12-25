// The code of 0x0000000144353900 with other addresses and constants; the names are placeholders.
struct Object_1443539A0;
struct Object_1443539A0_1;
struct Object_1443539A0
{
    int n00;                            // 0x00
};
struct Object_1443539A0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};

void sub_0000000144349300(void*, int, void*, int, void*, void*);   // 0x0000000144349300
void sub_0000000144353E40(long long, int, long long, int, int, int, int*, int*, void(*)(void*,int,void*,int,void*,void*), int);   // 0x0000000144353E40

// 0x00000001443539A0
int sub_00000001443539A0(long long nArg1, int nArg2, long long nArg3, int nArg4, Object_1443539A0* pArg5)
{
    Object_1443539A0_1 tLocal1;
    sub_0000000144353E40(nArg1, nArg2, nArg3, nArg4, 64, 64, (int*)pArg5, (int*)(&tLocal1), (void(*)(void*,int,void*,int,void*,void*))sub_0000000144349300, 16);
    return pArg5->n00 - (int)((long long)tLocal1.n00 * (long long)tLocal1.n00 >> 12);
}
