// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145095D40;
struct Object_145095D40
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};

int sub_0000000142A22140(void*);   // 0x0000000142A22140
void sub_0000000145095B40(int*, void*, int);   // 0x0000000145095B40

// 0x0000000145095D40
void sub_0000000145095D40(void* pArg1, void* pArg2, int nArg3)
{
    Object_145095D40 tLocal1;
    tLocal1.n00 = sub_0000000142A22140(pArg1);
    sub_0000000145095B40((int*)(&tLocal1), pArg2, nArg3);
}
