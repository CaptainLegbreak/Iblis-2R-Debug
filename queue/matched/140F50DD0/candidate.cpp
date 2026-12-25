// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F50DD0;
struct Object_140F50DD0
{
    void* _unk0x00[6];
};

void* sub_000000014034B670(void*, void*);   // 0x000000014034B670
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_00000001403E75A0(void*, void*);   // 0x00000001403E75A0
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
void sub_0000000140F4E2B0();   // 0x0000000140F4E2B0
void MenuLoop();   // 0x0000000140F4E2D0
void* sub_0000000140F4FD70(void*, void*);   // 0x0000000140F4FD70
void* sub_0000000140F501E0(void*, void*);   // 0x0000000140F501E0
void sub_000000014158F930();   // 0x000000014158F930
void* sub_00000001416CC5D0(void*, void*);   // 0x00000001416CC5D0
void sub_00000001416CC7E0(void*);   // 0x00000001416CC7E0
void sub_0000000143E313D0(int);   // 0x0000000143E313D0

// 0x0000000140F50DD0
void* sub_0000000140F50DD0(void** pArg1, void* pArg2, void* pArg3)
{
    sub_00000001416CC7E0((void*)sub_0000000140F4E2B0);
    sub_000000014158F930();
    sub_0000000143E313D0(0);
    Object_140F50DD0 tLocal1;
    Object_140F50DD0* pLocal2 = &tLocal1;
    int nLocal3;
    void* pLocal4 = sub_00000001416CC5D0(&nLocal3, sub_000000014034B670(pLocal2, (void*)MenuLoop));
    void* pLocal5;
    void* pLocal6 = sub_0000000140F501E0(&pLocal5, *pArg1);
    void* pLocal7 = sub_0000000140F4FD70(pLocal4, pLocal6);
    int nLocal8;
    void* pLocal9 = &nLocal8;
    void* pLocal10 = sub_00000001403E76A0(pArg3, pLocal9);
    sub_0000000140355A00(pArg2, sub_00000001403E75A0(pLocal7, pLocal10));
    sub_0000000140356B70(&nLocal3);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
