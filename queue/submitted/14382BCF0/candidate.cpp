// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_143830FF0;
struct Object_14382BCF0;
struct Object_14382BCF0_1;
struct Object_14382BCF0_2;
struct Object_14382BCF0_3;
struct Object_14382BCF0_4;
struct Object_14382BCF0
{
    void* _unk0x00[3];
};
struct Object_14382BCF0_1
{
    void* _unk0x00[3];
};
struct Object_14382BCF0_2
{
    long long _unk0x00[5];
};
struct Object_14382BCF0_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14382BCF0_4
{
    void* _unk0x00[4];
};

void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void sub_000000014088B070(void*, void*);   // 0x000000014088B070
void* sub_000000014088C800(void*);   // 0x000000014088C800
void sub_00000001431F1ED0(void*);   // 0x00000001431F1ED0
bool sub_00000001431F2470(void*, void*);   // 0x00000001431F2470
void sub_00000001431F29D0(void*);   // 0x00000001431F29D0
void begin(void*, void*);   // 0x000000014382BA40
void* end(void*, void*);   // 0x000000014382BAE0
void* sub_000000014382E5F0(void*, void*, void*);   // 0x000000014382E5F0
void sub_000000014382F290(void*);   // 0x000000014382F290
void sub_0000000143830A60(void*);   // 0x0000000143830A60
void* sub_0000000143830F50(void*);   // 0x0000000143830F50
void* sub_0000000143830FF0(Object_143830FF0*, unsigned char, void*);   // 0x0000000143830FF0

// 0x000000014382BCF0
void sub_000000014382BCF0(void* pArg1, void* pArg2)
{
    sub_0000000143830A60(pArg2);
    Object_14382BCF0 tLocal1;
    begin(pArg1, &tLocal1);
    Object_14382BCF0_1 tLocal3;
    unsigned char nLocal2;
    for (; (nLocal2 = (unsigned char)sub_00000001431F2470(&tLocal1, end(pArg1, &tLocal3)), sub_00000001431F1ED0(&tLocal3), nLocal2); sub_00000001431F29D0(&tLocal1))
    {
        Object_14382BCF0_2 tLocal4;
        String_00000001407529B0(&tLocal4, sub_0000000143830F50(&tLocal1));
        Object_14382BCF0_3* pLocal5 = (Object_14382BCF0_3*)sub_0000000143830FF0((Object_143830FF0*)(&tLocal4), 46, (void*)0xFFFFFFFFFFFFFFFFULL);
        if (pLocal5 != (void*)-1 && pLocal5 && &pLocal5->n01 < sub_000000014088C800(&tLocal4))
        {
            sub_000000014088B070(&tLocal4, pLocal5);
            Object_14382BCF0_4 tLocal6;
            sub_000000014382E5F0(pArg2, &tLocal6, &tLocal4);
            sub_000000014382F290(&tLocal6);
        }
        sub_0000000140886B70((Object_140886B70*)(&tLocal4));
    }
    sub_00000001431F1ED0(&tLocal1);
}
