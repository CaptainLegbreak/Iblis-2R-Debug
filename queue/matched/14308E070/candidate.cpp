// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_14308E070;
struct Object_14308E070
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void** p10;                             // 0x10
    void* p18;                              // 0x18
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0
void* sub_0000000142B589A0(void*);   // 0x0000000142B589A0
bool sub_0000000143073110(void*, int);   // 0x0000000143073110
void* sub_000000014307B190(unsigned char, void*);   // 0x000000014307B190
void* sub_000000014307B1D0(void*, unsigned char, void*);   // 0x000000014307B1D0
void* sub_000000014376F930(void*, int);   // 0x000000014376F930

// 0x000000014308E070
void sub_000000014308E070(Object_14308E070* pArg1, int nArg2, int* pArg3)
{
    void* pLocal1 = pArg1->p00;
    if (sub_0000000143073110(pLocal1, *pArg3))
    {
        Buffer tLocal2;
        Object_14038C1A0* pLocal3 = (Object_14038C1A0*)sub_000000014307B190(94, sub_000000014376F930(&tLocal2, *pArg3));
        sub_000000014038C1A0(pArg1->p08, pLocal3);
        FreeBuffer(tLocal2);
        void* pLocal4 = *pArg1->p10;
        void** pLocal5 = (void**)sub_0000000140672C60(pLocal4, nArg2);
        if (pLocal5 && *pLocal5)
        {
            void* pLocal6;
            sub_0000000141549BC0(&pLocal6, sub_0000000141119BC0(*pLocal5));
            void* pLocal7 = sub_0000000142B589A0(&pLocal6);
            if (pLocal7)
            {
                Buffer tLocal8;
                Object_14038C1A0* pLocal9 = (Object_14038C1A0*)sub_000000014307B1D0(&tLocal8, 94, sub_0000000141119B50(pLocal7));
                sub_000000014038C1A0(pArg1->p18, pLocal9);
                FreeBuffer(tLocal8);
            }
            sub_0000000141066900(&pLocal6);
        }
    }
}
