<?xml version="1.0" encoding="UTF-8"?>
<xsl:stylesheet version="1.0" xmlns:xsl="http://www.w3.org/1999/XSL/Transform">
  <xsl:template match="/">
    <html>
      <head>
        <style>
          table {
            border-collapse: collapse;
            width: 100%;
          }
          th, td {
            border: 1px solid #dddddd;
            text-align: left;
            padding: 8px;
          }
          tr:nth-child(even) {
            background-color: #f2f2f2;
          }
          .red {
            background-color: #ffcccc;
          }
          .green {
            background-color: #ccffcc;
          }
        </style>
      </head>
      <body>
        <h2>Аттестация студентов</h2>
        <table>
          <tr>
            <th>Имя</th>
            <th>Предмет</th>
            <th>Оценка</th>
            <th>Учитель</th>
          </tr>
          <xsl:apply-templates select="students/student"/>
        </table>
      </body>
    </html>
  </xsl:template>

  <xsl:template match="student">
    <tr>
      <td><xsl:value-of select="name"/></td>
      <td><xsl:value-of select="subject"/></td>
      <td>
        <xsl:attribute name="class">
          <xsl:choose>
            <xsl:when test="grade &lt; 4">red</xsl:when>
            <xsl:when test="grade &gt; 8">green</xsl:when>
          </xsl:choose>
        </xsl:attribute>
        <xsl:value-of select="grade"/>
      </td>
      <td><xsl:value-of select="teacher"/></td>
    </tr>
  </xsl:template>

</xsl:stylesheet>
