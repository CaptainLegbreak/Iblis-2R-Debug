// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E87FD0;
struct Object_143E87FD0;
struct Object_143E87FD0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x1F];
    unsigned char n2B;                  // 0x2B
    char _unk0x2C[0x3F];
    unsigned char n6B;                  // 0x6B
    char _unk0x6C[0x54];
};

void* sub_0000000143706BF0();   // 0x0000000143706BF0
void* sub_00000001437A1E20();   // 0x00000001437A1E20
void sub_0000000143C3F080(void*, int);   // 0x0000000143C3F080
void sub_0000000143C3F0C0(void*, void*);   // 0x0000000143C3F0C0
void sub_0000000143C3F100(void*, int);   // 0x0000000143C3F100
void sub_0000000143E905E0(void*, void*);   // 0x0000000143E905E0
void sub_0000000143E91010(void*, void*);   // 0x0000000143E91010

// 0x0000000143E87FD0
void sub_0000000143E87FD0(void* pArg1)
{
    Object_143E87FD0 tLocal1;
    tLocal1 = *(Object_143E87FD0*)sub_00000001437A1E20();
    sub_0000000143E91010(pArg1, &tLocal1.n2B);
    sub_0000000143E905E0(pArg1, &tLocal1.n6B);
    sub_0000000143C3F0C0(pArg1, sub_0000000143706BF0());
    sub_0000000143C3F080(pArg1, tLocal1.n04);
    sub_0000000143C3F100(pArg1, tLocal1.n08);
}
