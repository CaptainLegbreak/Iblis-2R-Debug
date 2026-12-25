// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_1431EFC90;
struct Object_1439268A0;
struct Object_1439268A0_1;
struct Object_1439268A0
{
    long long _unk0x00[5];
};
struct Object_1439268A0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* Member_145A51020_50(void*);   // 0x0000000140885C30
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void sub_000000014088BEE0(void*, void*);   // 0x000000014088BEE0
void* Library_1419B5B20(void*, void*);   // 0x00000001419B5B20
// iblis: differs a member of the C++ library whose name can't be written here
void resize_1419C5040(void*, void*, unsigned char);   // 0x00000001419C5040
// iblis: differs a member of the C++ library whose name can't be written here
void sub_00000001431EFC90(void*, Object_1431EFC90*);   // 0x00000001431EFC90
bool sub_0000000143925710(void*, void*, int);   // 0x0000000143925710
int size();   // 0x0000000143926A00

// 0x00000001439268A0
void sub_00000001439268A0(Object_1439268A0_1* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = 0;
    while (nLocal1 < nArg3)
    {
        int nLocal2;
        sub_00000001431EFC90(pArg2, (Object_1431EFC90*)(&nLocal2));
        nLocal1 += size();
        Object_1439268A0 tLocal3;
        Member_145A51020_50(&tLocal3);
        resize_1419C5040(&tLocal3, (void*)(long long)nLocal2, 0);
        if (nLocal2 > 0)
        {
            sub_0000000143925710(pArg2, Library_1419B5B20(&tLocal3, 0), nLocal2);
        }
        nLocal1 += nLocal2;
        sub_000000014088BEE0(&pArg1->n08, &tLocal3);
        sub_0000000140886B70((Object_140886B70*)(&tLocal3));
    }
}
