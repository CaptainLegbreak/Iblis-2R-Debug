void sub_00000001403C03E0(void* p, void* q);   // 0x00000001403C03E0
// iblis: differs the target uses a field pointer and value arguments
// 0x00000001413AE3C0
void* sub_00000001413AE3C0(char* p, void* q)
{
    void* field = p + 0x1b8;
    sub_00000001403C03E0(field, q);
    return q;
}
