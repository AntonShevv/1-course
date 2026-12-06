<?xml version="1.0" encoding="UTF-8"?>
<xsl:stylesheet version="1.0" xmlns:xsl="http://www.w3.org/1999/XSL/Transform">
  <xsl:template match="products">
    <html>
   <head>
        <style>

body {
  font-family: Arial, sans-serif;
  margin: 0;
  padding: 0;
}
.products {
  display: flex;
  flex-wrap: wrap;
  justify-content: space-around;
  list-style: none;
  padding: 0;
}
.product {
  width: 200px;
  margin: 10px;
  padding: 10px;
  border: 3px solid #ccc;
  text-align: center;
}

        </style>
      </head>
      <body>
        <xsl:apply-templates select="product">
          <xsl:sort select="price"/>
        </xsl:apply-templates>
      </body>
    </html>
  </xsl:template>

  <xsl:template match="product" >
    <div class="product">
      <h2><xsl:value-of select="name"/></h2>
      <p><xsl:value-of select="price"/></p>
      <p><xsl:value-of select="description"/></p>
    </div>
  </xsl:template>

</xsl:stylesheet>
