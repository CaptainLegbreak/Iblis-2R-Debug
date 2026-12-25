// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439266A0;
struct Object_1439266A0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* Library_1419B5B20(void*, void*);   // 0x00000001419B5B20
// iblis: differs a member of the C++ library whose name can't be written here
void resize_1419C5040(void*, void*, unsigned char);   // 0x00000001419C5040
// iblis: differs a member of the C++ library whose name can't be written here
void sub_0000000143926760(void*, void*);   // 0x0000000143926760

// 0x00000001439266A0
void sub_00000001439266A0(Object_1439266A0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    resize_1419C5040(&pArg1->n08, (void*)(long long)nArg3, 0);
    int nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        sub_0000000143926760(pArg2, Library_1419B5B20(&pArg1->n08, (void*)(long long)nLocal1));
    }
}
