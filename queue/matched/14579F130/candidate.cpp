// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14579F130;
struct Object_14579F130
{
    void* _unk0x00[3];
};

void sub_0000000143C22AE0(void*);   // 0x0000000143C22AE0
void* sub_000000014515CD80(void*);   // 0x000000014515CD80
void* sub_00000001457A0730(void*, void*, void*);   // 0x00000001457A0730
void sub_00000001457A2610(void*, void*);   // 0x00000001457A2610
void* sub_00000001457A2650(void*, void*, void*);   // 0x00000001457A2650
void* sub_00000001457A2900(void*, void*);   // 0x00000001457A2900
void* sub_00000001457A2EB0(void*, void*);   // 0x00000001457A2EB0
void* sub_00000001457A3300(void*, void*);   // 0x00000001457A3300
bool sub_00000001457A33D0(void*);   // 0x00000001457A33D0
void* sub_00000001457A3830(void*);   // 0x00000001457A3830
void* sub_00000001457A3960(void*);   // 0x00000001457A3960
int sub_00000001457A49B0(void*);   // 0x00000001457A49B0

// 0x000000014579F130
void sub_000000014579F130(void* pArg1)
{
    if (sub_00000001457A33D0(pArg1) && sub_00000001457A49B0(sub_00000001457A3830(pArg1)) > 1)
    {
        void* pLocal1 = sub_00000001457A3960(sub_000000014515CD80(pArg1));
        void* pLocal2;
        void* pLocal3 = *(void**)sub_00000001457A3300(pLocal1, &pLocal2);
        void* pLocal4;
        void* pLocal5 = *(void**)sub_00000001457A2EB0(pLocal1, &pLocal4);
        sub_00000001457A2610(pLocal5, pLocal3);
        void* pLocal6;
        void* pLocal7 = *(void**)sub_00000001457A3300(pLocal1, &pLocal6);
        void* pLocal8;
        void* pLocal9 = *(void**)sub_00000001457A2EB0(pLocal1, &pLocal8);
        void* pLocal10;
        sub_00000001457A2650(&pLocal10, pLocal9, pLocal7);
        Object_14579F130 tLocal11;
        void* pLocal12;
        sub_00000001457A2900(pLocal1, sub_00000001457A0730(&tLocal11, *(void**)sub_00000001457A2EB0(pLocal1, &pLocal12), &pLocal10));
        sub_0000000143C22AE0(&tLocal11);
    }
}
