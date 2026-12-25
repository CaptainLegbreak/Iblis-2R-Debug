// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F8300;
struct Object_1457F8300
{
    char _unk0x00[0x10];
};

void* sub_0000000140384DE0(void*, void*);   // 0x0000000140384DE0
void* sub_0000000143CB7A10(void*);   // 0x0000000143CB7A10
void sub_00000001457F7A10(void*, void*);   // 0x00000001457F7A10
bool sub_00000001457F9070(void*, void*);   // 0x00000001457F9070
bool sub_00000001457F90F0(void*, void*);   // 0x00000001457F90F0
void sub_00000001457F9B10(void*);   // 0x00000001457F9B10
bool sub_00000001457F9D50(void*);   // 0x00000001457F9D50
void* sub_00000001457F9E30(void*);   // 0x00000001457F9E30
void* sub_00000001457F9E50(void*);   // 0x00000001457F9E50
void* sub_00000001457F9EE0(void*);   // 0x00000001457F9EE0
void* sub_00000001457F9F50(void*, void*);   // 0x00000001457F9F50

// 0x00000001457F8300
unsigned char sub_00000001457F8300(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001457F9E30(pArg1);
    Object_1457F8300 tLocal2;
    sub_00000001457F7A10(pLocal1, &tLocal2);
    if (!sub_00000001457F9D50(&tLocal2))
    {
        unsigned char nLocal3 = 0;
        sub_00000001457F9B10(&tLocal2);
        return nLocal3;
    }
    void* pLocal4 = pArg2;
    sub_00000001457F9E50(&tLocal2);
    void* pLocal5;
    void* pLocal6 = sub_0000000143CB7A10(&pLocal5);
    void* pLocal7 = sub_00000001457F9EE0(&tLocal2);
    void* pLocal8;
    if (sub_00000001457F90F0(pLocal7, pLocal6))
    {
        void* pLocal9;
        pLocal8 = sub_0000000140384DE0(&pLocal9, sub_00000001457F9EE0(&tLocal2));
    }
    else
    {
        void* pLocal10 = sub_00000001457F9EE0(&tLocal2);
        void* pLocal11;
        pLocal8 = sub_00000001457F9F50(pLocal10, &pLocal11);
    }
    void* pLocal12 = pLocal8;
    void* pLocal13 = pLocal12;
    bool bLocal14 = sub_00000001457F9070(pLocal13, pLocal4);
    sub_00000001457F9B10(&tLocal2);
    return bLocal14;
}
