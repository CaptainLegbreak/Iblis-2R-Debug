// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DCDF40;
struct Object_143DCDF40
{
    long long _unk0x00[7];
};

void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143DCE080(void*, void*, void*);   // 0x0000000143DCE080
void sub_00000001453FBE60(void*);   // 0x00000001453FBE60
void sub_00000001453FBEB0(void*);   // 0x00000001453FBEB0

// 0x0000000143DCDF40
void sub_0000000143DCDF40(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143DCDF40 tLocal1;
    sub_00000001453FBE60(&tLocal1);
    void* pLocal2;
    sub_0000000143CB8920(&pLocal2);
    sub_0000000143DCE080(pArg3, &pLocal2, &tLocal1);
    sub_00000001453FBEB0(&tLocal1);
}
