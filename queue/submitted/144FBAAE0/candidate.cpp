// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C2A60;
struct Object_1403C4560;
struct Object_144FBAAE0;
struct Object_144FBAAE0_1;
struct Object_144FBAAE0_2;
struct Object_144FBAAE0_2;
struct Object_144FBAAE0_4;
struct Object_144FBAAE0_5;
struct Object_144FBAAE0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_144FBAAE0_1
{
    Object_144FBAAE0* p00;              // 0x00
};
struct Object_144FBAAE0_2
{
    void* _unk0x00[2];
};
struct Object_144FBAAE0_4
{
    void* _unk0x00[2];
};
struct Object_144FBAAE0_5
{
    void* _unk0x00[2];
};

void* sub_00000001403BEFD0(void*, void*);   // 0x00000001403BEFD0
void sub_00000001403C2A60(Object_1403C2A60*, int);   // 0x00000001403C2A60
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
void* sub_00000001403D4A50(void*, void*, unsigned char);   // 0x00000001403D4A50
bool sub_00000001403D5AE0(void*);   // 0x00000001403D5AE0
bool sub_00000001431F23E0(void*, void*);   // 0x00000001431F23E0
void* sub_0000000144FBAA40(void*, void*, void*, int);   // 0x0000000144FBAA40
int sub_0000000144FBAAC0(void*);   // 0x0000000144FBAAC0

// 0x0000000144FBAAE0
void* sub_0000000144FBAAE0(Object_144FBAAE0_1* pArg1, void* pArg2)
{
    void* pLocal1 = &((char*)pArg1)[pArg1->p00->n04];
    int nLocal2 = sub_0000000144FBAAC0(&((char*)pArg1)[pArg1->p00->n04]) & 0xFFFFFFFD;
    sub_00000001403C2A60((Object_1403C2A60*)pLocal1, nLocal2);
    short nLocal3;
    sub_00000001403D4A50(&nLocal3, pArg1, 1);
    if (sub_00000001403D5AE0(&nLocal3))
    {
        void* pLocal4 = (void*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8));
        Object_144FBAAE0_2 tLocal5;
        tLocal5 = *(Object_144FBAAE0_2*)pArg2;
        Object_144FBAAE0_4 tLocal7;
        void* pLocal6 = sub_0000000144FBAA40(pLocal4, &tLocal7, &tLocal5, 8);
        Object_144FBAAE0_5 tLocal9;
        void* pLocal8 = sub_00000001403BEFD0(&tLocal9, (void*)0xFFFFFFFFFFFFFFFFULL);
        if (sub_00000001431F23E0(pLocal6, pLocal8))
        {
            void* pLocal10 = &((char*)pArg1)[pArg1->p00->n04];
            sub_00000001403C4560((Object_1403C4560*)pLocal10, 4);
        }
    }
    return pArg1;
}
