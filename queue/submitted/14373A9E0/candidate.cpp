// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373A9E0;
struct Object_14373A9E0_1;
struct Object_14373A9E0_2;
struct Object_14373A9E0
{
    int n00;                            // 0x00
};
struct Object_14373A9E0_1
{
    long long _unk0x00[2];
};
struct Object_14373A9E0_2
{
    int n00;                            // 0x00
};

void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0
int sub_0000000143A4481B();   // 0x0000000143A4481B
int sub_0000000143A448F9(void*, void*, void*);   // 0x0000000143A448F9
int sub_0000000143A44905(void*);   // 0x0000000143A44905
int sub_0000000143A44929(void*, int, int, void*, int);   // 0x0000000143A44929

// 0x000000014373A9E0
bool sub_000000014373A9E0(int nArg1, void* pArg2, void* pArg3, Object_14373A9E0* pArg4, Object_14373A9E0_2* pArg5)
{
    sub_000000014372FBB0(pArg5 ? true : false);
    int nLocal1 = 16;
    Object_14373A9E0_1 tLocal2;
    pArg4->n00 = sub_0000000143A448F9((void*)(long long)nArg1, &tLocal2, &nLocal1);
    if ((long long)pArg4->n00 != -1)
    {
        int nLocal3 = 1;
        int nLocal4 = sub_0000000143A44929((void*)(long long)pArg4->n00, 6, 1, &nLocal3, 4);
        if (nLocal4 == -1)
        {
            sub_0000000143A44905((void*)(long long)pArg4->n00);
            pArg4->n00 = -1;
        }
    }
    if (pArg5)
    {
        pArg5->n00 = sub_0000000143A4481B();
    }
    return (long long)pArg4->n00 != -1;
}
