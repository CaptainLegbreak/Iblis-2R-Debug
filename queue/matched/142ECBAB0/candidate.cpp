// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ECBAB0;
struct Object_142ECBAB0
{
    void* _unk0x00[3];
};

void* sub_0000000140671AA0(void*);   // 0x0000000140671AA0
void* sub_0000000140671BE0(void*);   // 0x0000000140671BE0
int sub_0000000142EC3580();   // 0x0000000142EC3580
// iblis: differs its result is used here
void* sub_0000000142EC8800(void*, void*, void*);   // 0x0000000142EC8800
void sub_0000000142EC8FF0(void*);   // 0x0000000142EC8FF0

// 0x0000000142ECBAB0
void sub_0000000142ECBAB0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = sub_0000000140671BE0(&nArg4);
    void* pLocal2 = sub_0000000140671AA0(pArg3);
    Object_142ECBAB0 tLocal3;
    sub_0000000142EC8800(&tLocal3, pLocal2, pLocal1);
    void* pLocal4 = (void*)sub_0000000142EC3580;
    sub_0000000142EC8FF0(&pLocal4);
}
