// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DDC750;
struct sub_0000000143CA1600_Record;
struct Object_143DDC750
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

unsigned char sub_00000001419C59B0(int);   // 0x00000001419C59B0
bool sub_00000001419C6AB0(void*, void*);   // 0x00000001419C6AB0
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CA1D90(void*, int);   // 0x0000000143CA1D90
void sub_0000000143DD7770(void*, int, void*, void*);   // 0x0000000143DD7770
int sub_0000000143E1F600();   // 0x0000000143E1F600
void* sub_0000000143E1F630(void*);   // 0x0000000143E1F630

// 0x0000000143DDC750
void sub_0000000143DDC750(Object_143DDC750* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000143E1F600();
    if (pArg1->n08 == 1)
    {
        void* pLocal2;
        sub_0000000143CA1600_Record* pLocal3;
        void* pLocal4;
        switch (nLocal1)
        {
        case 0:
        case 6:
            pLocal3 = sub_0000000143CA1600();
            sub_0000000143CA1D90(pLocal3, 1);
            pLocal4 = nullptr;
            pLocal2 = sub_0000000143E1F630(&pLocal4);
            sub_0000000143DD7770(pArg1, 3, pLocal2, pLocal4);
        }
        return;
    }
    if (pArg1->n08 == 2)
    {
        void* pLocal5;
        sub_0000000143CA1600_Record* pLocal6;
        void* pLocal7;
        sub_0000000143CA1600_Record* pLocal8;
        void* pLocal9;
        switch (nLocal1)
        {
        case 5:
            pLocal8 = sub_0000000143CA1600();
            sub_0000000143CA1D90(pLocal8, 0);
            pArg1->n08 = 1;
            pLocal7 = (void*)sub_0000000143794CB0();
            sub_00000001419C6AB0((void*)"User Last Online", pLocal7);
            sub_00000001419C59B0(0);
            break;
        case 0:
        case 6:
            pLocal6 = sub_0000000143CA1600();
            sub_0000000143CA1D90(pLocal6, 0);
            pLocal9 = nullptr;
            pLocal5 = sub_0000000143E1F630(&pLocal9);
            sub_0000000143DD7770(pArg1, 2, pLocal5, pLocal9);
        }
        return;
    }
    if (pArg1->n08 == 3)
    {
        sub_0000000143CA1600_Record* pLocal10;
        switch (nLocal1)
        {
        case 0:
        case 6:
            pLocal10 = sub_0000000143CA1600();
            sub_0000000143CA1D90(pLocal10, 1);
        }
        pArg1->n08 = 0;
    }
}
