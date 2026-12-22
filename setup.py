from setuptools import setup, Extension

gobyte_hash_module = Extension('gobyte_hash',
                               sources = ['gobytemodule.c',
                                          'gobyte.c',
                                          'sha3/neoscrypt.c'],
                               include_dirs=['.', './sha3'],
                               extra_compile_args=['-O2'])

setup (name = 'gobyte_hash',
       version = '1.4.1',
       description = 'Binding for GoByte NeoScrypt proof of work hashing.',
       ext_modules = [gobyte_hash_module])
