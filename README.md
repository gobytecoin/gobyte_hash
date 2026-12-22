# gobyte_hash (python) v1.4.1

Python module for GoByte's NeoScrypt hashing.

## Install

Python 3.14+ or 3.10+ and the associated development package (e.g., `python3-dev`) is required as well as a gcc.

    $ pip3 install -r requirements.txt .

## Test

After installation, test hash.

    $ python3 test.py

## Upgrading from 1.0.x

Versions up to 1.0.3 installed a module called `neoscrypt`. Uninstall it, then change
`import neoscrypt` to `import gobyte_hash`. `getPoWHash` is still the function to call.

    $ pip3 uninstall neoscrypt_python

## Usage

`getPoWHash` takes one serialized 80-byte block header and returns the 32-byte hash
in internal byte order. Any other length raises `ValueError`.

    import gobyte_hash
    pow_hash = gobyte_hash.getPoWHash(header)
    print(pow_hash[::-1].hex())  # same order as the RPC "hash" field

## NeoScrypt source

`sha3/neoscrypt.c` and `sha3/neoscrypt.h` are copies of `src/crypto/neoscrypt.c` and
`src/crypto/neoscrypt.h` from [GoByte Core](https://github.com/gobytecoin/gobyte) `develop`
at `0499f9c6e`. Only the include path differs. Copy them again when the node's code changes.

## Uninstall

    $ pip3 uninstall gobyte_hash

## Credits

- Legacy module written by @chaeplin https://github.com/chaeplin/xcoin-hash
- Legacy module maintained by @eduffield https://github.com/darkcoinproject/xcoin-hash
- Legacy module maintained by @flare https://github.com/nightlydarkcoin/xcoin-hash
- Legacy module maintained by @vertoe https://github.com/vertoe/darkcoin_hash
- Module maintained by @d0wn3d https://github.com/gobytecoin/gobyte_hash
