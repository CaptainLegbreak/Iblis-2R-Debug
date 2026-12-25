// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DDCB0;
struct Object_14342C750;
struct Object_14342C750_1;
struct Object_14342C890_1;
struct Object_1434312F0_1;
struct Object_143434390;
struct Object_14342F380;
struct Object_14342F380_1;
struct Object_14342F380
{
    long long _unk0x00[8];
};
struct Object_14342F380_1
{
    int n00;                            // 0x00
};

void* sub_00000001433D8D80(void*, void*);   // 0x00000001433D8D80
void* sub_00000001433D9E70(void*, void*, int);   // 0x00000001433D9E70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001433DDCB0(Object_1433DDCB0*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
void* sub_0000000143404410(unsigned short*, unsigned short);   // 0x0000000143404410
char sub_000000014342C150(int);   // 0x000000014342C150
unsigned char sub_000000014342C750(Object_14342C750_1*, Object_14342C750*, Object_14342C750*, void*);   // 0x000000014342C750
void sub_000000014342C890(Object_14342C890_1*, int);   // 0x000000014342C890
bool sub_000000014342E710(void*, void*, void*, char, char, void*, void*);   // 0x000000014342E710
void* sub_00000001434312F0(Object_1434312F0_1*, void*, void*);   // 0x00000001434312F0
void* sub_0000000143431360(void*, void*, void*);   // 0x0000000143431360
void* sub_0000000143433B90(void*, void*, int);   // 0x0000000143433B90
void* sub_0000000143433FF0(void*);   // 0x0000000143433FF0
void* sub_0000000143434140(void*);   // 0x0000000143434140
bool sub_0000000143434390(Object_143434390*);   // 0x0000000143434390

// 0x000000014342F380
void sub_000000014342F380(void* pArg1, void* pArg2, void* pArg3, char nArg4, unsigned char nArg5, void* pArg6, void* pArg7, Object_14342F380_1* pArg8)
{
    if (!(char)sub_0000000143434390((Object_143434390*)pArg7))
    {
        void* pLocal1 = sub_0000000143431360(pArg1, pArg2, pArg3);
        if (pArg2 != pLocal1)
        {
            void* pLocal2 = sub_0000000143433FF0(pArg7);
            void* pLocal3 = sub_0000000143434140(pArg7);
            void* pLocal4 = sub_00000001434312F0((Object_1434312F0_1*)pArg1, pLocal3, pLocal2);
            int nLocal5 = (int)((long long)((char*)sub_0000000143433FF0(pArg7) - (char*)pLocal4) >> 1);
            Object_14342F380 tLocal6;
            sub_00000001433D9E70(&tLocal6, pLocal4, nLocal5);
            sub_000000014342C890((Object_14342C890_1*)pArg7, nLocal5);
            sub_00000001433D8D80(pArg6, &tLocal6);
            sub_0000000143433B90(&tLocal6, pArg2, (int)((long long)((char*)pLocal1 - (char*)pArg2) >> 1));
            void* pLocal7 = sub_00000001433DDCB0((Object_1433DDCB0*)(&tLocal6));
            sub_000000014342E710(pArg1, pLocal7, (short*)pLocal7 + Length(&tLocal6), (char)nArg5, 1, pArg7, pArg8);
            if (sub_000000014342C150(pArg8->n00))
            {
                sub_00000001433DA3A0(&tLocal6);
                return;
            }
            pArg2 = pLocal1;
            sub_00000001433DA3A0(&tLocal6);
        }
    }
    if (nArg4)
    {
        sub_000000014342E710(pArg1, pArg2, pArg3, (char)nArg5, 1, pArg7, pArg8);
        return;
    }
    if (!pArg3)
    {
        pArg3 = sub_0000000143404410((unsigned short*)pArg2, 0);
    }
    sub_000000014342C750((Object_14342C750_1*)pArg7, (Object_14342C750*)pArg2, (Object_14342C750*)pArg3, pArg8);
}
