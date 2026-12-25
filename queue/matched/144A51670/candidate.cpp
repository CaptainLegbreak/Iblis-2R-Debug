// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C62DC0;
struct Object_143C62DC0
{
    char _unk0x00[0x20];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
void* Map_1413144C0(void*);   // 0x00000001404764E0
void sub_0000000140477370(void*);   // 0x0000000140477370
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142A16D80(void*, int);   // 0x0000000142A16D80
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
int sub_000000014486E210(void*);   // 0x000000014486E210
int sub_000000014486EE90(void*);   // 0x000000014486EE90
void* sub_0000000144A51850(void*, void*);   // 0x0000000144A51850
void sub_0000000144A51BF0(void*, void*, void*);   // 0x0000000144A51BF0
// iblis: differs its result is read at the size this caller uses
void* sub_0000000144A521A0(void*);   // 0x0000000144A521A0

// 0x0000000144A51670
void* sub_0000000144A51670(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    sub_0000000144A51850(&tLocal1, pArg2);
    Object_143C62DC0 tLocal2;
    Map_1413144C0(&tLocal2);
    Buffer tLocal3;
    sub_0000000142A16D80(&tLocal3, sub_000000014486E210(pArg2));
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"region", (unsigned long long)sub_0000000140335370(&nLocal5));
    Erase(sub_0000000143C62DC0(&tLocal2, &tLocal4), &tLocal3);
    FreeBuffer(tLocal4);
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)"hash", (unsigned long long)sub_0000000140335370(&nLocal7));
    Erase(sub_0000000143C62DC0(&tLocal2, &tLocal6), &tLocal1);
    FreeBuffer(tLocal6);
    Buffer tLocal8;
    void* pLocal9 = sub_0000000142A16D80(&tLocal8, sub_000000014486EE90(pArg2));
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"usage", (unsigned long long)sub_0000000140335370(&nLocal11));
    String_000000014005D040(sub_0000000143C62DC0(&tLocal2, &tLocal10), pLocal9);
    FreeBuffer(tLocal10);
    FreeBuffer(tLocal8);
    sub_0000000144A51BF0(pArg1, sub_0000000144A521A0(pArg2), &tLocal2);
    FreeBuffer(tLocal3);
    sub_0000000140477370(&tLocal2);
    FreeBuffer(tLocal1);
    return pArg1;
}
