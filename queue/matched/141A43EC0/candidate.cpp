void sub_0000000141A45D50(void* pThis);   // 0x0000000141A45D50
struct Renderer_140936D50;
struct Binding_140936D50
{
    void Apply(Renderer_140936D50* pRenderer);   // 0x0000000141A43E70
};

// 0x0000000141A43EC0
void sub_0000000141A43EC0(void* pThis, void* pArg)
{
    sub_0000000141A45D50(pThis);
    ((Binding_140936D50*)pThis)->Apply((Renderer_140936D50*)pArg);
}
