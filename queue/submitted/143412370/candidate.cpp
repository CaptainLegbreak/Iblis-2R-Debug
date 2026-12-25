// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143412370;
struct Object_143412370
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};

int sub_0000000143412510(void*, int, void*, int, int, void*);   // 0x0000000143412510

// 0x0000000143412370
int sub_0000000143412370(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_143412370 tLocal1;
    tLocal1.n00 = 0;
    return sub_0000000143412510(pArg1, nArg3, pArg2, nArg3, nArg4 | 0x11000, &tLocal1);
}
