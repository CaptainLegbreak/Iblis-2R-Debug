// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FB71A0;
struct Object_144FB71A0_1;
struct Object_144FB71A0_2;
struct Object_144FB71A0_3;
struct Object_144FB9820;
struct Object_144FB71A0_3
{
    void* _unk0x00[3];
};
struct Object_144FB71A0_2
{
    void* _unk0x00[3];
};
struct Object_144FB71A0_1
{
    void* _unk0x00[4];
};
struct Object_144FB71A0
{
    int n00;                                // 0x00
    char _unk0x04[0x74];
    unsigned char n78;                      // 0x78
};
struct Object_144FB9820
{
    void* _unk0x00[3];
};

void* sub_0000000142AD4DB0(void*);   // 0x0000000142AD4DB0
void sub_0000000142AD84E0(void*);   // 0x0000000142AD84E0
void* sub_00000001431F8AB0(void*);   // 0x00000001431F8AB0
void* sub_00000001431F8AC0(void*);   // 0x00000001431F8AC0
void sub_00000001431F8E90(void*);   // 0x00000001431F8E90
void sub_00000001431F8EB0(void*);   // 0x00000001431F8EB0
void sub_00000001431F8ED0(void*);   // 0x00000001431F8ED0
void sub_0000000144FB7300(void*);   // 0x0000000144FB7300
void* sub_0000000144FB9570(void*);   // 0x0000000144FB9570
void* sub_0000000144FB9660(void*, void*, void*);   // 0x0000000144FB9660
void* sub_0000000144FB9820(Object_144FB9820*, long long, void*, void*);   // 0x0000000144FB9820
void* sub_0000000144FB99F0(void*, void*, void*, void*);   // 0x0000000144FB99F0
void* sub_0000000144FB9AE0(void*, void*, void*, void*);   // 0x0000000144FB9AE0
void* sub_0000000144FB9C90(void*, void*);   // 0x0000000144FB9C90

// 0x0000000144FB71A0
int sub_0000000144FB71A0(Object_144FB71A0* pArg1, int nArg2)
{
    sub_0000000144FB7300(pArg1);
    if (nArg2 < 2 || nArg2 > 256)
        pArg1->n00 = 23;
    else
    {
        unsigned char nLocal1;
        void* pLocal2 = sub_00000001431F8AC0(&nLocal1);
        unsigned char nLocal3;
        void* pLocal4 = sub_0000000144FB9570(&nLocal3);
        unsigned char nLocal5;
        void* pLocal6 = sub_00000001431F8AB0(&nLocal5);
        Object_144FB71A0_1 tLocal7;
        unsigned char nLocal8;
        void* pLocal9 = sub_0000000144FB9660(&tLocal7, (void*)3, sub_0000000142AD4DB0(&nLocal8));
        Object_144FB9820 tLocal10;
        void* pLocal11 = sub_0000000144FB9820(&tLocal10, nArg2, pLocal9, pLocal6);
        Object_144FB71A0_2 tLocal12;
        void* pLocal13 = sub_0000000144FB99F0(&tLocal12, (void*)(long long)nArg2, pLocal11, pLocal4);
        Object_144FB71A0_3 tLocal14;
        sub_0000000144FB9C90(&pArg1->n78, sub_0000000144FB9AE0(&tLocal14, (void*)(long long)nArg2, pLocal13, pLocal2));
        sub_00000001431F8ED0(&tLocal14);
        sub_00000001431F8EB0(&tLocal12);
        sub_00000001431F8E90(&tLocal10);
        sub_0000000142AD84E0(&tLocal7);
    }
    return pArg1->n00;
}
