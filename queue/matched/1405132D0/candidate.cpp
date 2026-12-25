// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405132D0;
struct Object_1405132D0
{
    void* _unk0x00[3];
};

void* sub_00000001405179E0(void*);   // 0x00000001405179E0
float sub_0000000140518800(void*);   // 0x0000000140518800
void* sub_000000014051AD20(void*);   // 0x000000014051AD20
void* sub_000000014051B590(void*);   // 0x000000014051B590
int sub_000000014197A8C0(void*);   // 0x000000014197A8C0
void* sub_0000000143709340(void*, char);   // 0x0000000143709340
void sub_0000000143709420(void*, void*);   // 0x0000000143709420
void* sub_00000001437095E0();   // 0x00000001437095E0

// 0x00000001405132D0
bool sub_00000001405132D0(int nArg1)
{
    unsigned char nLocal1 = 255;
    void* pLocal2 = sub_00000001437095E0();
    Object_1405132D0 tLocal3;
    sub_00000001405179E0(&tLocal3);
    sub_0000000143709420(pLocal2, &tLocal3);
    Object_1405132D0* pLocal4 = &tLocal3;
    unsigned char* pLocal5 = (unsigned char*)sub_000000014051AD20(pLocal4);
    for (unsigned char* pLocal6 = (unsigned char*)sub_000000014051B590(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        unsigned char* pLocal7 = pLocal5;
        void* pLocal8 = sub_0000000143709340(pLocal2, *pLocal7);
        if (sub_000000014197A8C0(pLocal8) == nArg1)
        {
            nLocal1 = *pLocal7;
            break;
        }
    }
    unsigned char nLocal9 = nLocal1;
    sub_0000000140518800(&tLocal3);
    return *(bool*)&nLocal9;
}
