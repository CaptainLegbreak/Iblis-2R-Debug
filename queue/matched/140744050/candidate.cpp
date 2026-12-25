struct Buffer;
struct S { char base; char pad1[135]; char f2; char pad2[375]; char f1; };
void FreeBuffer(Buffer& p);   // 0x0000000140335510
float sub_00000001415B0190(void* p);   // 0x00000001415B0190
// 0x0000000140744050
void sub_0000000140744050(S* p)
{
    FreeBuffer(*(Buffer*)&p->f1);
    FreeBuffer(*(Buffer*)&p->f2);
    sub_00000001415B0190(p);
}
