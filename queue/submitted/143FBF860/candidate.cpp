// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E610;
struct Object_143FBF9C0;
struct Object_14041E610
{
    void* _unk0x00[2];
};
struct Object_143FBF9C0
{
    Object_14041E610 t00;                   // 0x00
    int n10;                                // 0x10
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670
void* sub_0000000140488E00(int);   // 0x0000000140488E00
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
void sub_00000001406BD6D0(void*);   // 0x00000001406BD6D0
void sub_0000000143FBF9C0(void*, Object_143FBF9C0*, int);   // 0x0000000143FBF9C0

// 0x0000000143FBF860
bool sub_0000000143FBF860(void* pArg1, Object_143FBF9C0* pArg2, unsigned char nArg3)
{
    int nLocal1 = sub_0000000140536C90();
    int nLocal2 = sub_0000000140536CA0();
    int nLocal3 = sub_0000000140367E00();
    void* pLocal4 = sub_0000000140488E00(nLocal3);
    void* pLocal5 = sub_000000014039C750(pArg2->n10, 4);
    Object_14041E610 tLocal6;
    tLocal6 = pArg2->t00;
    sub_00000001406BD6D0(&tLocal6);
    if (!nArg3 && nLocal1 >= sub_000000014041E520(&tLocal6) && nLocal1 <= sub_000000014041E610(&tLocal6) && nLocal2 >= sub_000000014041E670(&tLocal6) && nLocal2 <= sub_000000014041E4B0((Object_14041E4B0*)(&tLocal6)) + 4)
    {
        sub_0000000143FBF9C0(pArg1, pArg2, 1);
        sub_0000000140488F20(nLocal3, pLocal5);
        nArg3 = 1;
    }
    else if (!nArg3 && pLocal5 == pLocal4)
    {
        sub_0000000143FBF9C0(pArg1, pArg2, 1);
        sub_0000000140488FD0(nLocal3);
        nArg3 = 1;
    }
    else
        sub_0000000143FBF9C0(pArg1, pArg2, 0);
    return *(bool*)&nArg3;
}
