// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C7D4F0;
struct Object_143D426B0;
struct Object_143D42710;
struct Object_143D29BC0;
struct Object_143D29BC0_1;
struct Object_143D29BC0_2;
struct Object_143D29BC0_3;
struct Object_143D29BC0
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;               // 0x1E188
    char _unk0x1E189[0xB598F];
    unsigned char nD3B18;               // 0xD3B18
};
struct Object_143D29BC0_1
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};
struct Object_143D29BC0_2
{
    void* p00;                          // 0x00
};
struct Object_143D29BC0_3
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x67];
    void* pF0;                          // 0xF0
};

struct Object_143D42830
{
    void* sub_0000000143D42830();   // 0x0000000143D42830
    void* _unk0x00[1];
};
struct Object_143C7D510
{
    void* sub_0000000143C7D510();   // 0x0000000143C7D510
    void* _unk0x00[1];
};
struct Object_143D429F0
{
    void* sub_0000000143D429F0();   // 0x0000000143D429F0
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* size(void*);   // 0x00000001403E5730
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
int sub_0000000143776D40(char*, char*, long long);   // 0x0000000143776D40
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
bool sub_0000000143D42710(Object_143D42710*);   // 0x0000000143D42710

// 0x0000000143D29BC0
int sub_0000000143D29BC0(Object_143D29BC0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n1E188;
    if (sub_0000000143D426B0((Object_143D426B0*)sub_0000000143D42310(pLocal2, pArg3)))
    {
        void* pLocal3 = &pArg1->n1E188;
        if (sub_00000001404B6780(&((Object_143D29BC0_1*)((Object_143D42830*)sub_0000000143D42310(pLocal3, pArg3))->sub_0000000143D42830())->n70))
        {
            void* pLocal4 = &pArg1->nD3B18;
            void* pLocal5 = &pArg1->n1E188;
            void* pLocal6 = sub_0000000143D42290(pLocal4, ((Object_143D29BC0_2*)sub_00000001404B67A0(&((Object_143D29BC0_1*)((Object_143D42830*)sub_0000000143D42310(pLocal5, pArg3))->sub_0000000143D42830())->n70))->p00);
            if (sub_0000000143C7D4F0((Object_143C7D4F0*)pLocal6) && sub_0000000143D42710((Object_143D42710*)(&((Object_143D29BC0_3*)((Object_143C7D510*)pLocal6)->sub_0000000143C7D510())->n88)))
            {
                int nLocal8 = (int)(long long)((void*)(size(pArg2))) - *(int*)((char*)((Object_143C7D510*)pLocal6)->sub_0000000143C7D510() + 240);
                if (!nLocal8)
                {
                    void* pLocal9 = ((Object_143D29BC0_3*)((Object_143C7D510*)pLocal6)->sub_0000000143C7D510())->pF0;
                    void* pLocal10 = c_str(((Object_143D429F0*)(&((Object_143D29BC0_3*)((Object_143C7D510*)pLocal6)->sub_0000000143C7D510())->n88))->sub_0000000143D429F0());
                    void* pLocal11 = sub_0000000140396840(pArg2);
                    nLocal8 = sub_0000000143776D40((char*)pLocal11, (char*)pLocal10, (long long)pLocal9);
                }
                nLocal1 = nLocal8 < 0 ? 0 : (!nLocal8 ? 1 : 2);
            }
        }
    }
    return nLocal1;
}
