struct __acrt_ptd;
extern __acrt_ptd* __acrt_getptd(); // 0x000000014383F650
extern char g_0000000143850B20[]; // 0x0000000143850B20
void update_thread_multibyte_data_internal(__acrt_ptd*, char*); // 0x000000014383BE40
// 0x0000000143851720
void __acrt_update_thread_multibyte_data()
{
    update_thread_multibyte_data_internal(__acrt_getptd(), g_0000000143850B20);
}
