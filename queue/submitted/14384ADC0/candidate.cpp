void* sub_000000014382E690(void* p);   // 0x000000014382E690
void** sub_00000001438457C0(void* p, void* out, void* r8);   // 0x00000001438457C0
// 0x000000014384ADC0
void* sub_000000014384ADC0(void* p, void* q)
{
    void* tmp;
    return (char*)*sub_00000001438457C0(p, &tmp, sub_000000014382E690(q)) + 0x120;
}
