// iblis: lang:c
// vp8_decode of libvpx's vp8_dx_iface.c; the structures hold only the members it uses.
#include <setjmp.h>
#include <stdint.h>
#include <stddef.h>

int _setjmp(jmp_buf buf);   // 0x0000000145B4AA10

typedef int vpx_codec_err_t;
#define VPX_CODEC_OK 0
#define VPX_CODEC_MEM_ERROR 2
#define VPX_CODEC_UNSUP_BITSTREAM 5
#define VPX_CODEC_CORRUPT_FRAME 7
#define VPX_CODEC_USE_POSTPROC 0x10000
#define VPX_CODEC_USE_ERROR_CONCEALMENT 0x20000
#define VP8_DEBLOCK 0x0001
#define VP8_DEMACROBLOCK 0x0002
#define VP8_MFQE 0x0400
#define MAX_PARTITIONS 9
#define NUM_YV12_BUFFERS 4

struct vpx_internal_error_info
{
    int error_code;                     // 0x00
    int has_detail;                     // 0x04
    char detail[80];                    // 0x08
    int setjmp;                         // 0x58
    jmp_buf jmp;                        // 0x60
};
typedef struct yv12_buffer_config
{
    char _unk0x00[0x90];
} YV12_BUFFER_CONFIG;
typedef struct
{
    int enabled;                        // 0x00
    unsigned int count;                 // 0x04
    const unsigned char* ptrs[MAX_PARTITIONS];  // 0x08
    unsigned int sizes[MAX_PARTITIONS];  // 0x50
} FRAGMENT_DATA;
typedef struct macroblockd
{
    char _unk0x000[0xDE0];
    YV12_BUFFER_CONFIG pre;             // 0x0DE0
    YV12_BUFFER_CONFIG dst;             // 0x0E70
    char _unk0xF00[0x3A0];
} MACROBLOCKD;
typedef struct
{
    MACROBLOCKD mbd;
} MB_ROW_DEC;
typedef struct VP8Common
{
    struct vpx_internal_error_info error;  // 0x000
    char _unk0x160[0x600];
    int Width;                          // 0x760
    int Height;                         // 0x764
    char _unk0x768[0x18];
    YV12_BUFFER_CONFIG yv12_fb[NUM_YV12_BUFFERS];  // 0x780
    int fb_idx_ref_cnt[NUM_YV12_BUFFERS];  // 0x9C0
    int new_fb_idx;                     // 0x9D0
    int lst_fb_idx;                     // 0x9D4
    char _unk0x9D8[0x1DC];
    int mb_rows;                        // 0xBB4
} VP8_COMMON;
typedef struct VP8D_COMP
{
    MACROBLOCKD mb;                     // 0x0000
    char _unk0x12A0[0x20];
    VP8_COMMON common;                  // 0x12C0
    char _unk0x1E80[0x1868];
    FRAGMENT_DATA fragments;            // 0x36E8
    volatile int b_multithreaded_rd;    // 0x3760
    char _unk0x3764[0xC];
    int allocated_decoding_thread_count;  // 0x3770
    char _unk0x3774[0x4C];
    MB_ROW_DEC* mb_row_di;              // 0x37C0
    char _unk0x37C8[0x48];
    void* decrypt_cb;                   // 0x3810
    void* decrypt_state;                // 0x3818
} VP8D_COMP;
typedef struct
{
    int Width;
    int Height;
    int Version;
    int postprocess;
    int max_threads;
    int error_concealment;
} VP8D_CONFIG;
typedef struct
{
    void* _unk0x00;
    VP8D_COMP* pbi[32];                 // 0x08
} FRAME_BUFFERS;
typedef struct
{
    unsigned int sz;
    unsigned int w;
    unsigned int h;
    unsigned int is_kf;
} vp8_stream_info_t;
typedef struct
{
    int post_proc_flag;
    int deblocking_level;
    int noise_level;
} vp8_postproc_cfg_t;
typedef struct vpx_codec_alg_priv
{
    void* _unk0x00;
    long init_flags;                    // 0x008
    char _unk0x0C[0xCC];
    unsigned int threads;               // 0x0D8
    char _unk0xDC[0x8];
    vp8_stream_info_t si;               // 0x0E4
    int decoder_init;                   // 0x0F4
    int postproc_cfg_set;               // 0x0F8
    vp8_postproc_cfg_t postproc_cfg;    // 0x0FC
    void* decrypt_cb;                   // 0x108
    void* decrypt_state;                // 0x110
    char _unk0x118[0x90];
    FRAME_BUFFERS yv12_frame_buffers;   // 0x1A8
    void* user_priv;                    // 0x2B0
    FRAGMENT_DATA fragments;            // 0x2B8
} vpx_codec_alg_priv_t;

void vpx_internal_error(struct vpx_internal_error_info* info, int error, const char* fmt, ...);   // 0x00000001442AECE0
// iblis: differs the names and types here are placeholders
int vp8_peek_si_internal(const uint8_t* data, unsigned int data_sz, vp8_stream_info_t* si, void* decrypt_cb, void* decrypt_state);   // 0x00000001442AFA10
// iblis: differs the names and types here are placeholders
int update_error_state(vpx_codec_alg_priv_t* ctx, const struct vpx_internal_error_info* error);   // 0x00000001442AFCF0
// iblis: differs the names and types here are placeholders
int update_fragments(vpx_codec_alg_priv_t* ctx, const uint8_t* data, unsigned int data_sz, vpx_codec_err_t* res);   // 0x00000001442AFF20
// iblis: differs the names and types here are placeholders
void vp8_build_block_doffsets(MACROBLOCKD* x);   // 0x00000001442B9840
int vp8_alloc_frame_buffers(VP8_COMMON* oci, int width, int height);   // 0x00000001442B9E10
int vp8dx_receive_compressed_data(VP8D_COMP* pbi, size_t size, const uint8_t* source, int64_t time_stamp);   // 0x00000001442BA7F0
int vp8_create_decoder_instances(FRAME_BUFFERS* fb, VP8D_CONFIG* oxcf);   // 0x00000001442BAF20
// iblis: differs the names and types here are placeholders
void vp8mt_alloc_temp_buffers(VP8D_COMP* pbi, int width, int prev_mb_rows);   // 0x00000001442BE780
// iblis: differs the names and types here are placeholders
typedef void (*clear_system_state_fn_t)();
extern clear_system_state_fn_t vp8_clear_system_state;   // 0x000000014B8A1810

// 0x00000001442B00C0
vpx_codec_err_t vp8_decode(vpx_codec_alg_priv_t* ctx, const uint8_t* data, unsigned int data_sz, void* user_priv, long deadline)
{
    vpx_codec_err_t res = VPX_CODEC_OK;
    unsigned int resolution_updated = 0;
    unsigned int w, h;

    if (!ctx->fragments.enabled && (data == NULL && data_sz == 0))
    {
        return 0;
    }

    /* Update the input fragment data */
    if (update_fragments(ctx, data, data_sz, &res) <= 0)
        return res;

    /* Determine the stream parameters. Note that we rely on peek_si to
     * validate that we have a buffer that does not wrap around the top
     * of the heap.
     */
    w = ctx->si.w;
    h = ctx->si.h;

    res = vp8_peek_si_internal(ctx->fragments.ptrs[0], ctx->fragments.sizes[0], &ctx->si, ctx->decrypt_cb, ctx->decrypt_state);

    if ((res == VPX_CODEC_UNSUP_BITSTREAM) && !ctx->si.is_kf)
    {
        /* the peek function returns an error for non keyframes, however for
         * this case, it is not an error */
        res = VPX_CODEC_OK;
    }

    if (!ctx->decoder_init && !ctx->si.is_kf)
        res = VPX_CODEC_UNSUP_BITSTREAM;

    if ((ctx->si.h != h) || (ctx->si.w != w))
        resolution_updated = 1;

    /* initialize the decoder instance on the first frame*/
    if (!res && !ctx->decoder_init)
    {
        VP8D_CONFIG oxcf;

        oxcf.Width = ctx->si.w;
        oxcf.Height = ctx->si.h;
        oxcf.Version = 9;
        oxcf.postprocess = 0;
        oxcf.max_threads = ctx->threads;
        oxcf.error_concealment = (ctx->init_flags & VPX_CODEC_USE_ERROR_CONCEALMENT);

        /* If postprocessing was enabled by the application and a
         * configuration has not been provided, default it.
         */
        if (!ctx->postproc_cfg_set && (ctx->init_flags & VPX_CODEC_USE_POSTPROC))
        {
            ctx->postproc_cfg.post_proc_flag = VP8_DEBLOCK | VP8_DEMACROBLOCK | VP8_MFQE;
            ctx->postproc_cfg.deblocking_level = 4;
            ctx->postproc_cfg.noise_level = 0;
        }

        res = vp8_create_decoder_instances(&ctx->yv12_frame_buffers, &oxcf);
        ctx->decoder_init = 1;
    }

    /* Set these even if already initialized.  The caller may have changed the
     * decrypt config between frames.
     */
    if (ctx->decoder_init)
    {
        ctx->yv12_frame_buffers.pbi[0]->decrypt_cb = ctx->decrypt_cb;
        ctx->yv12_frame_buffers.pbi[0]->decrypt_state = ctx->decrypt_state;
    }

    if (!res)
    {
        VP8D_COMP* pbi = ctx->yv12_frame_buffers.pbi[0];
        if (resolution_updated)
        {
            VP8_COMMON* const pc = &pbi->common;
            MACROBLOCKD* const xd = &pbi->mb;
            int i;

            pc->Width = ctx->si.w;
            pc->Height = ctx->si.h;
            {
                int prev_mb_rows = pc->mb_rows;

                if (setjmp(pbi->common.error.jmp))
                {
                    pbi->common.error.setjmp = 0;
                    /* on failure clear the cached resolution to ensure a full
                     * reallocation is attempted on resync. */
                    ctx->si.w = 0;
                    ctx->si.h = 0;
                    vp8_clear_system_state();
                    /* same return value as used in vp8dx_receive_compressed_data */
                    return -1;
                }

                pbi->common.error.setjmp = 1;

                if (pc->Width <= 0)
                {
                    pc->Width = w;
                    vpx_internal_error(&pc->error, VPX_CODEC_CORRUPT_FRAME, "Invalid frame width");
                }

                if (pc->Height <= 0)
                {
                    pc->Height = h;
                    vpx_internal_error(&pc->error, VPX_CODEC_CORRUPT_FRAME, "Invalid frame height");
                }

                if (vp8_alloc_frame_buffers(pc, pc->Width, pc->Height))
                {
                    vpx_internal_error(&pc->error, VPX_CODEC_MEM_ERROR, "Failed to allocate frame buffers");
                }

                xd->pre = pc->yv12_fb[pc->lst_fb_idx];
                xd->dst = pc->yv12_fb[pc->new_fb_idx];

                for (i = 0; i < pbi->allocated_decoding_thread_count; ++i)
                {
                    pbi->mb_row_di[i].mbd.dst = pc->yv12_fb[pc->new_fb_idx];
                    vp8_build_block_doffsets(&pbi->mb_row_di[i].mbd);
                }
                vp8_build_block_doffsets(&pbi->mb);

                if (pbi->b_multithreaded_rd)
                {
                    vp8mt_alloc_temp_buffers(pbi, pc->Width, prev_mb_rows);
                }
            }

            pbi->common.error.setjmp = 0;

            /* required to get past the first get_free_fb() call */
            pbi->common.fb_idx_ref_cnt[0] = 0;
        }

        /* update the pbi fragment data */
        pbi->fragments = ctx->fragments;

        ctx->user_priv = user_priv;
        if (vp8dx_receive_compressed_data(pbi, data_sz, data, deadline))
        {
            res = update_error_state(ctx, &pbi->common.error);
        }

        /* get ready for the next series of fragments */
        ctx->fragments.count = 0;
    }

    return res;
}
