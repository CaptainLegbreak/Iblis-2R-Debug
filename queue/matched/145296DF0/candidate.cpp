// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct sub_000000014B89BF50_Static;
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_000000014B89BF50_Static
{
    ~sub_000000014B89BF50_Static();   // 0x0000000140335510
    sub_000000014B89BF50_Static();   // 0x0000000140339830
    void* _unk0x00[3];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_0000000145311B00(void*);   // 0x0000000145311B00
void* sub_0000000145311F70(void*);   // 0x0000000145311F70
void* sub_0000000145312090(void*);   // 0x0000000145312090
void* sub_0000000145312380(void*, void*, void*);   // 0x0000000145312380
void* sub_0000000145312530(void*, void*);   // 0x0000000145312530

// 0x0000000145296DF0
void* sub_0000000145296DF0(void* pArg1)
{
    static sub_000000014B89BF50_Static s_t14B89BF50;
    if (!sub_00000001403975D0(&s_t14B89BF50))
        return &s_t14B89BF50;
    Buffer tLocal1;
    sub_0000000145311F70(&tLocal1);
    while (true)
    {
        Buffer tLocal2;
        unsigned char nLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)"/Apps/Battle.net/Agent", (unsigned long long)sub_0000000140335370(&nLocal3));
        Buffer tLocal4;
        sub_0000000145312380(&tLocal4, &tLocal1, &tLocal2);
        FreeBuffer(tLocal2);
        if (sub_0000000145311B00(&tLocal4))
        {
            Erase(&s_t14B89BF50, &tLocal4);
            sub_000000014B89BF50_Static* pLocal5 = &s_t14B89BF50;
            FreeBuffer(tLocal4);
            FreeBuffer(tLocal1);
            return pLocal5;
        }
        Buffer tLocal6;
        sub_0000000145312530(&tLocal6, &tLocal1);
        if (sub_000000014034CF20(&tLocal6, &tLocal1))
        {
            FreeBuffer(tLocal6);
            FreeBuffer(tLocal4);
            break;
        }
        Erase(&tLocal1, &tLocal6);
        FreeBuffer(tLocal6);
        FreeBuffer(tLocal4);
    }
    FreeBuffer(tLocal1);
    Buffer tLocal7;
    sub_0000000145312090(&tLocal7);
    Buffer tLocal8;
    unsigned char nLocal9;
    sub_00000001403353E0(&tLocal8, (void const*)"/Battle.net/Agent", (unsigned long long)sub_0000000140335370(&nLocal9));
    Buffer tLocal10;
    sub_0000000145312380(&tLocal10, &tLocal7, &tLocal8);
    FreeBuffer(tLocal8);
    if (sub_0000000145311B00(&tLocal10))
    {
        Erase(&s_t14B89BF50, &tLocal10);
        sub_000000014B89BF50_Static* pLocal11 = &s_t14B89BF50;
        FreeBuffer(tLocal10);
        FreeBuffer(tLocal7);
        return pLocal11;
    }
    FreeBuffer(tLocal10);
    FreeBuffer(tLocal7);
    return &s_t14B89BF50;
}
