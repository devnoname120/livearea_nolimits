#ifndef TEST_PSP2_SYSMEM_H
#define TEST_PSP2_SYSMEM_H

#include <psp2/types.h>

#define SCE_KERNEL_MEMBLOCK_TYPE_USER_RW 0x0C20D060

SceUID sceKernelAllocMemBlock(const char *name, unsigned int type,
	unsigned int size, void *option);
int sceKernelGetMemBlockBase(SceUID uid, void **base);
int sceKernelFreeMemBlock(SceUID uid);

#endif
