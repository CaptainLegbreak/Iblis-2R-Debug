// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434FB670_1;
struct Object_1434F1F30;
struct Object_1434F1F30_1;
struct Object_1434F1F30_2;
struct Object_1434F1F30
{
    int n00;                            // 0x00
};
struct Object_1434F1F30_1
{
    void* p00;                          // 0x00
};
struct Object_1434F1F30_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Interface_1434F1F30
{
    virtual void vf0();
    virtual bool vf1(void*, void*, unsigned long long, void*);
};

void* sub_00000001434FB670(Object_1434FB670_1*);   // 0x00000001434FB670
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void sub_00000001437D66F0(int, void*, int, void*, unsigned char, int, int, int);   // 0x00000001437D66F0
// iblis: differs the caller passes 8 arguments
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
int sub_00000001437D6890();   // 0x00000001437D6890

// 0x00000001434F1F30
int sub_00000001434F1F30(void* pArg1, Object_1434F1F30_1* pArg2, void* pArg3, void* pArg4, unsigned int nArg5, Object_1434F1F30* pArg6, void* pArg7)
{
    int nLocal1 = 0;
    while (true)
    {
        unsigned long long nLocal2;
        if (((Interface_1434F1F30*)pArg3)->vf1(pArg4, pArg1, (unsigned long long)nArg5, &nLocal2))
        {
            pArg6->n00 = *(int*)((char*)&nLocal2 + 0);
            pArg2->p00 = (char*)pArg1 + nLocal2;
            if (nLocal2 == (unsigned long long)nArg5)
            {
                return 1;
            }
            sub_00000001437D6850(38);
            return 0;
        }
        int nLocal3 = sub_00000001437D6890();
        void* pLocal4;
        sub_00000001434FB670((Object_1434FB670_1*)(&pLocal4));
        int nLocal5 = ((Object_1434F1F30_2*)sub_00000001434FBCE0(&pLocal4))->n00;
        void* pLocal6 = ((Object_1434F1F30_2*)sub_00000001434FBCE0(&pLocal4))->p08;
        sub_00000001434FBB50(&pLocal4);
        switch (nLocal5)
        {
        case 0:
            return 0;
        case 1:
            int nLocal7;
            int nLocal8;
            if (!pLocal6 || (nLocal7 = nLocal1, nLocal8 = ((int (*)(void*, int, int))pLocal6)(pArg7, nLocal3, nLocal7), ++nLocal1, !nLocal8))
            {
                return 0;
            }
            break;
        case 2:
            sub_00000001437D66F0(nLocal3, pArg7, -4, 0, 0, 1, 0, 0x11111111);
        }
    }
}
